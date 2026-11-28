/*
 * XREFs of GetOverlappedResultEx @ 0x180053ED0
 * Callers:
 *     BasepCopyFileExW @ 0x180051BC0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180054178 (BaseCopyStream.c)
 *     BasepCheckCopyChunkFile @ 0x1800C0DD0 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800C160C (BasepCsvCheckCopyChunkFile.c)
 *     BasepDisableLocalFileBuffering @ 0x1800C1A98 (BasepDisableLocalFileBuffering.c)
 *     BasepRemotePrefetchSource @ 0x1800C2880 (BasepRemotePrefetchSource.c)
 *     BasepWriteRestartState @ 0x1800C2C54 (BasepWriteRestartState.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800215D0 (WaitForSingleObjectEx.c)
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x180091FD0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall GetOverlappedResultEx(
        HANDLE hFile,
        LPOVERLAPPED lpOverlapped,
        LPDWORD lpNumberOfBytesTransferred,
        DWORD dwMilliseconds,
        BOOL bAlertable)
{
  DWORD v5; // esi
  unsigned __int64 hEvent; // rbp
  int v9; // r14d
  void (__fastcall *v10)(int *); // rax
  DWORD v12; // eax
  ULONG v13; // ecx
  signed __int32 v14[14]; // [rsp+0h] [rbp-38h] BYREF
  int v15; // [rsp+58h] [rbp+20h] BYREF

  v5 = dwMilliseconds;
  hEvent = (unsigned __int64)hFile;
  if ( !dwMilliseconds )
  {
    if ( LODWORD(lpOverlapped->Internal) == 259 )
    {
      v13 = 996;
      goto LABEL_23;
    }
    _InterlockedOr(v14, 0);
    goto LABEL_7;
  }
  v9 = 1;
  v15 = 1;
  if ( ((unsigned __int8)hFile & 1) != 0 )
  {
    v10 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL);
    if ( v10 )
      v10(&v15);
    hEvent &= ~1uLL;
    v9 = 0;
    if ( !v15 && lpOverlapped->Internal != 259 )
      goto LABEL_7;
  }
  if ( lpOverlapped->Internal != 259 && !v9 )
    v5 = 100;
  if ( lpOverlapped->hEvent )
    hEvent = (unsigned __int64)lpOverlapped->hEvent;
  v12 = WaitForSingleObjectEx((HANDLE)hEvent, v5, bAlertable);
  switch ( v12 )
  {
    case 0u:
LABEL_7:
      BaseSetLastNTError(lpOverlapped->Internal);
      *lpNumberOfBytesTransferred = lpOverlapped->InternalHigh;
      return SLODWORD(lpOverlapped->Internal) >= 0;
    case 0x102u:
      if ( v9 )
        goto LABEL_21;
      goto LABEL_7;
    case 0xC0u:
LABEL_21:
      v13 = v12;
LABEL_23:
      RtlSetLastWin32Error(v13);
      break;
  }
  return 0;
}
