/*
 * XREFs of GetOverlappedResultEx @ 0x18004B7D0
 * Callers:
 *     BasepCopyFileExW @ 0x180049130 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004BA50 (BaseCopyStream.c)
 *     BasepCheckCopyChunkFile @ 0x1800A3948 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800A4488 (BasepCsvCheckCopyChunkFile.c)
 *     BasepDisableLocalFileBuffering @ 0x1800A48E4 (BasepDisableLocalFileBuffering.c)
 *     BasepRemotePrefetchSource @ 0x1800A5568 (BasepRemotePrefetchSource.c)
 *     BasepWriteRestartState @ 0x1800A5854 (BasepWriteRestartState.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     WaitForSingleObjectEx @ 0x180039130 (WaitForSingleObjectEx.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall GetOverlappedResultEx(
        HANDLE hFile,
        LPOVERLAPPED lpOverlapped,
        LPDWORD lpNumberOfBytesTransferred,
        DWORD dwMilliseconds,
        BOOL bAlertable)
{
  BOOL v5; // ebx
  DWORD v6; // r14d
  unsigned __int64 hEvent; // r15
  int v10; // esi
  void (__fastcall *v11)(int *); // rax
  DWORD v13; // eax
  ULONG v14; // ecx
  signed __int32 v15[14]; // [rsp+0h] [rbp-38h] BYREF
  int v16; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  v6 = dwMilliseconds;
  hEvent = (unsigned __int64)hFile;
  if ( !dwMilliseconds )
  {
    if ( LODWORD(lpOverlapped->Internal) == 259 )
    {
      v14 = 996;
      goto LABEL_23;
    }
    _InterlockedOr(v15, 0);
    goto LABEL_7;
  }
  v10 = 1;
  v16 = 1;
  if ( ((unsigned __int8)hFile & 1) != 0 )
  {
    v11 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL);
    if ( v11 )
      v11(&v16);
    hEvent &= ~1uLL;
    v10 = 0;
    if ( !v16 && lpOverlapped->Internal != 259 )
      goto LABEL_7;
  }
  if ( lpOverlapped->Internal != 259 && !v10 )
    v6 = 100;
  if ( lpOverlapped->hEvent )
    hEvent = (unsigned __int64)lpOverlapped->hEvent;
  v13 = WaitForSingleObjectEx((HANDLE)hEvent, v6, bAlertable);
  switch ( v13 )
  {
    case 0u:
      goto LABEL_7;
    case 0x102u:
      if ( v10 )
        goto LABEL_21;
LABEL_7:
      BaseSetLastNTError(lpOverlapped->Internal);
      *lpNumberOfBytesTransferred = lpOverlapped->InternalHigh;
      LOBYTE(v5) = SLODWORD(lpOverlapped->Internal) >= 0;
      return v5;
    case 0xC0u:
LABEL_21:
      v14 = v13;
LABEL_23:
      RtlSetLastWin32Error(v14);
      break;
  }
  return 0;
}
