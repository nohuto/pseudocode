/*
 * XREFs of GetOverlappedResult @ 0x180035AA0
 * Callers:
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x180067940 (BasepCopyFileExW.c)
 *     BasepOpenRestartableFile @ 0x1800E3470 (BasepOpenRestartableFile.c)
 *     BasepWriteRestartState @ 0x1800E4460 (BasepWriteRestartState.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x180023040 (WaitForSingleObjectEx.c)
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall GetOverlappedResult(
        HANDLE hFile,
        LPOVERLAPPED lpOverlapped,
        LPDWORD lpNumberOfBytesTransferred,
        BOOL bWait)
{
  DWORD v7; // edi
  void (__fastcall *v9)(int *); // rax
  ULONG_PTR Internal; // rax
  unsigned __int64 v11; // rbp
  HANDLE hEvent; // rcx
  DWORD v13; // eax
  signed __int32 v14[14]; // [rsp+0h] [rbp-38h] BYREF
  int v15; // [rsp+58h] [rbp+20h] BYREF

  v7 = -bWait;
  if ( bWait )
  {
    v15 = 1;
    v9 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL);
    if ( v9 )
      v9(&v15);
    Internal = lpOverlapped->Internal;
    v11 = (unsigned __int64)hFile & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v15 )
    {
      if ( Internal != 259 )
        v7 = 100;
    }
    else if ( Internal != 259 )
    {
      goto LABEL_4;
    }
    hEvent = lpOverlapped->hEvent;
    if ( !hEvent )
      hEvent = (HANDLE)v11;
    v13 = WaitForSingleObjectEx(hEvent, v7, 0);
    if ( !v13 || v13 == 258 )
      goto LABEL_4;
    if ( v13 == 192 )
      RtlSetLastWin32Error(0xC0u);
    return 0;
  }
  else
  {
    if ( LODWORD(lpOverlapped->Internal) != 259 )
    {
      _InterlockedOr(v14, 0);
LABEL_4:
      BaseSetLastNTError(LODWORD(lpOverlapped->Internal));
      *lpNumberOfBytesTransferred = lpOverlapped->InternalHigh;
      return SLODWORD(lpOverlapped->Internal) >= 0;
    }
    RtlSetLastWin32Error(0x3E4u);
    return 0;
  }
}
