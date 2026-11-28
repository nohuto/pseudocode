/*
 * XREFs of GetOverlappedResult @ 0x18002A860
 * Callers:
 *     BaseCopyStream @ 0x18004E51C (BaseCopyStream.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     WaitForSingleObjectEx @ 0x180040EA0 (WaitForSingleObjectEx.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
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
  signed __int32 v14[14]; // [rsp+0h] [rbp-38h] BYREF
  int v15; // [rsp+58h] [rbp+20h] BYREF

  v7 = -bWait;
  v8 = 0;
  if ( bWait )
  {
    v15 = 1;
    v10 = (void (__fastcall *)(int *))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL);
    if ( v10 )
      v10(&v15);
    hEvent = (void *)((unsigned __int64)hFile & 0xFFFFFFFFFFFFFFFEuLL);
    if ( !v15 && lpOverlapped->Internal != 259 )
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
