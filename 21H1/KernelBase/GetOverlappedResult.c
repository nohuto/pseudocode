/*
 * XREFs of GetOverlappedResult @ 0x18002ADC0
 * Callers:
 *     <none>
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800215D0 (WaitForSingleObjectEx.c)
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x180091FD0 (_guard_dispatch_icall_nop.c)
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
  signed __int32 v14[8]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v15; // [rsp+20h] [rbp-18h]
  int v16; // [rsp+28h] [rbp-10h]
  int v17; // [rsp+58h] [rbp+20h] BYREF

  v7 = -bWait;
  if ( bWait )
  {
    v17 = 1;
    v9 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL, v15, v16);
    if ( v9 )
      v9(&v17);
    Internal = lpOverlapped->Internal;
    v11 = (unsigned __int64)hFile & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v17 )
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
