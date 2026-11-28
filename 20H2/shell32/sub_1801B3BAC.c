/*
 * XREFs of sub_1801B3BAC @ 0x1801B3BAC
 * Callers:
 *     sub_18026CD80 @ 0x18026CD80 (sub_18026CD80.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B3C7C @ 0x1801B3C7C (sub_1801B3C7C.c)
 */

void __fastcall sub_1801B3BAC(void **hMem)
{
  __int64 v2; // rdx
  void *v3; // rdi
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  v4[0] = 0LL;
  v4[1] = 0LL;
  EnterCriticalSection(&stru_1806D6720);
  if ( hMem )
    v3 = *hMem;
  else
    v3 = 0LL;
  if ( v3
    || qword_1806D67D0 && (v3 = *(void **)qword_1806D67D0, hMem = (void **)qword_1806D67D0, qword_1806D67D0 = 0LL, v3) )
  {
    sub_1801B3C7C(hMem, v2, v4);
    LocalFree(v3);
  }
  if ( hMem )
    LocalFree(hMem);
  LeaveCriticalSection(&stru_1806D6720);
}
