/*
 * XREFs of GetOverlappedResult @ 0x180032C30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     WaitForSingleObjectEx @ 0x180039130 (WaitForSingleObjectEx.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall GetOverlappedResult(
        HANDLE hFile,
        LPOVERLAPPED lpOverlapped,
        LPDWORD lpNumberOfBytesTransferred,
        BOOL bWait)
{
  DWORD v7; // ebp
  BOOL v8; // ebx
  ULONG v10; // ecx
  void (__fastcall *v11)(int *); // rax
  void *hEvent; // rsi
  DWORD v13; // eax
  signed __int32 v14[14]; // [rsp+0h] [rbp-38h] BYREF
  int v15; // [rsp+58h] [rbp+20h] BYREF

  v7 = -bWait;
  v8 = 0;
  if ( bWait )
  {
    v15 = 1;
    v11 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL);
    if ( v11 )
      v11(&v15);
    hEvent = (void *)((unsigned __int64)hFile & 0xFFFFFFFFFFFFFFFEuLL);
    if ( !v15 && lpOverlapped->Internal != 259 )
      goto LABEL_4;
    if ( lpOverlapped->Internal != 259 )
      v7 = 100;
    if ( lpOverlapped->hEvent )
      hEvent = lpOverlapped->hEvent;
    v13 = WaitForSingleObjectEx(hEvent, v7, 0);
    if ( !v13 || v13 == 258 )
      goto LABEL_4;
    v10 = 192;
    if ( v13 != 192 )
      return v8;
LABEL_7:
    RtlSetLastWin32Error(v10);
    return v8;
  }
  if ( LODWORD(lpOverlapped->Internal) == 259 )
  {
    v10 = 996;
    goto LABEL_7;
  }
  _InterlockedOr(v14, 0);
LABEL_4:
  BaseSetLastNTError(LODWORD(lpOverlapped->Internal));
  *lpNumberOfBytesTransferred = lpOverlapped->InternalHigh;
  LOBYTE(v8) = SLODWORD(lpOverlapped->Internal) >= 0;
  return v8;
}
