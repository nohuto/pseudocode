/*
 * XREFs of sub_1800A6884 @ 0x1800A6884
 * Callers:
 *     sub_18013EF40 @ 0x18013EF40 (sub_18013EF40.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void sub_1800A6884()
{
  unsigned __int64 v0; // rbx
  BOOL fPending; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0LL;
  if ( *(&pv + 1) )
  {
    do
      CoTaskMemFree(*((LPVOID *)pv + v0++));
    while ( v0 < (unsigned __int64)*(&pv + 1) );
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  *(&pv + 1) = 0LL;
  *((_QWORD *)&xmmword_1806D7280 + 1) = 0LL;
  if ( InitOnceBeginInitialize(&stru_1806D7258, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&stru_1806D7230);
  byte_1806D7260 = 1;
}
