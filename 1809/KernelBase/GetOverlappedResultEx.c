/*
 * XREFs of GetOverlappedResultEx @ 0x1800FEFD0
 * Callers:
 *     BasepCopyFileExW @ 0x180061270 (BasepCopyFileExW.c)
 *     BasepCheckCopyChunkFile @ 0x1800BAA18 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800BB564 (BasepCsvCheckCopyChunkFile.c)
 *     BasepDisableLocalFileBuffering @ 0x1800BB9F8 (BasepDisableLocalFileBuffering.c)
 *     BasepRemotePrefetchSource @ 0x1800BC6F4 (BasepRemotePrefetchSource.c)
 *     BasepWriteRestartState @ 0x1800BCA18 (BasepWriteRestartState.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     WaitForSingleObjectEx @ 0x180040EA0 (WaitForSingleObjectEx.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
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
  DWORD v11; // eax
  ULONG v12; // ecx
  signed __int32 v14[14]; // [rsp+0h] [rbp-38h] BYREF
  int v15; // [rsp+58h] [rbp+20h] BYREF

  v5 = dwMilliseconds;
  hEvent = (unsigned __int64)hFile;
  if ( dwMilliseconds )
  {
    v9 = 1;
    v15 = 1;
    if ( ((unsigned __int8)hFile & 1) == 0 )
      goto LABEL_27;
    v10 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL);
    if ( v10 )
      v10(&v15);
    hEvent &= ~1uLL;
    v9 = 0;
    if ( v15 || lpOverlapped->Internal == 259 )
    {
LABEL_27:
      if ( lpOverlapped->Internal != 259 && !v9 )
        v5 = 100;
      if ( lpOverlapped->hEvent )
        hEvent = (unsigned __int64)lpOverlapped->hEvent;
      v11 = WaitForSingleObjectEx((HANDLE)hEvent, v5, bAlertable);
      if ( v11 )
      {
        if ( v11 != 258 )
        {
          if ( v11 != 192 )
            return 0;
          goto LABEL_17;
        }
        if ( v9 )
        {
LABEL_17:
          v12 = v11;
LABEL_18:
          RtlSetLastWin32Error(v12);
          return 0;
        }
      }
    }
  }
  else
  {
    if ( LODWORD(lpOverlapped->Internal) == 259 )
    {
      v12 = 996;
      goto LABEL_18;
    }
    _InterlockedOr(v14, 0);
  }
  BaseSetLastNTError(lpOverlapped->Internal);
  *lpNumberOfBytesTransferred = lpOverlapped->InternalHigh;
  return SLODWORD(lpOverlapped->Internal) >= 0;
}
