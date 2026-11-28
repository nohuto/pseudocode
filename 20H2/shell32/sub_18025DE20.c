/*
 * XREFs of sub_18025DE20 @ 0x18025DE20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18025DAA4 @ 0x18025DAA4 (sub_18025DAA4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18025DE20(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v5; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 2;
  pv = 0LL;
  v5 = sub_18025DAA4(a2, *(IUnknown **)(a1 - 8), &pv);
  if ( v5 >= 0 )
    *a4 = 0;
  CoTaskMemFree(pv);
  return (unsigned int)v5;
}
