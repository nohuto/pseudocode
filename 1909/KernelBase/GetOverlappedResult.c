/*
 * XREFs of GetOverlappedResult @ 0x18002E930
 * Callers:
 *     BaseCopyStream @ 0x180049A58 (BaseCopyStream.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     WaitForSingleObjectEx @ 0x180041ED0 (WaitForSingleObjectEx.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall GetOverlappedResult(
        HANDLE hFile,
        LPOVERLAPPED lpOverlapped,
        LPDWORD lpNumberOfBytesTransferred,
        BOOL bWait)
{
  DWORD v7; // ebp
  BOOL v8; // ebx
  void (__fastcall *v10)(int *); // rax
  void *hEvent; // rsi
  DWORD v12; // eax
  ULONG v13; // ecx
  signed __int32 v14[8]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v15; // [rsp+20h] [rbp-18h]
  int v16; // [rsp+28h] [rbp-10h]
  int v17; // [rsp+58h] [rbp+20h] BYREF

  v7 = -bWait;
  v8 = 0;
  if ( bWait )
  {
    v17 = 1;
    v10 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL, v15, v16);
    if ( v10 )
      v10(&v17);
    hEvent = (void *)((unsigned __int64)hFile & 0xFFFFFFFFFFFFFFFEuLL);
    if ( !v17 && lpOverlapped->Internal != 259 )
      goto LABEL_4;
    if ( lpOverlapped->Internal != 259 )
      v7 = 100;
    if ( lpOverlapped->hEvent )
      hEvent = lpOverlapped->hEvent;
    v12 = WaitForSingleObjectEx(hEvent, v7, 0);
    if ( !v12 || v12 == 258 )
      goto LABEL_4;
    v13 = 192;
    if ( v12 != 192 )
      return v8;
LABEL_17:
    RtlSetLastWin32Error(v13);
    return v8;
  }
  if ( LODWORD(lpOverlapped->Internal) == 259 )
  {
    v13 = 996;
    goto LABEL_17;
  }
  _InterlockedOr(v14, 0);
LABEL_4:
  BaseSetLastNTError(LODWORD(lpOverlapped->Internal));
  *lpNumberOfBytesTransferred = lpOverlapped->InternalHigh;
  LOBYTE(v8) = SLODWORD(lpOverlapped->Internal) >= 0;
  return v8;
}
