/*
 * XREFs of sub_18022FD84 @ 0x18022FD84
 * Callers:
 *     sub_180230C10 @ 0x180230C10 (sub_180230C10.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022EA18 @ 0x18022EA18 (sub_18022EA18.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18022FD84(_QWORD *a1, const WCHAR *a2, unsigned __int64 a3)
{
  unsigned __int64 v5; // r9
  int v6; // ebx
  void *v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-38h]
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  pv = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v6 = sub_180062A10((__int64)a1, (__int64)a2, a2, v5, v9, (char **)&pv);
  if ( v6 < 0 )
  {
    v7 = pv;
  }
  else
  {
    v6 = sub_18022EA18(a1, &pv, a3);
    v7 = pv;
    if ( v6 >= 0 )
      v7 = 0LL;
  }
  CoTaskMemFree(v7);
  return (unsigned int)v6;
}
