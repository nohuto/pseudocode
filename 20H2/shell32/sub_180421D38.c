/*
 * XREFs of sub_180421D38 @ 0x180421D38
 * Callers:
 *     sub_18041F360 @ 0x18041F360 (sub_18041F360.c)
 *     sub_1804207BC @ 0x1804207BC (sub_1804207BC.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180421D38(_OWORD *a1, __int64 a2)
{
  const WCHAR *v4; // r8
  unsigned __int64 v5; // r9
  int v6; // ebx
  __int128 v7; // xmm1
  __int64 v9; // [rsp+20h] [rbp-48h]
  LPVOID pv[2]; // [rsp+30h] [rbp-38h] BYREF

  *(_OWORD *)pv = 0LL;
  v4 = *(const WCHAR **)a2;
  if ( *(_QWORD *)a2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    v6 = sub_180062A10((__int64)a1, a2, v4, v5, v9, (char **)pv);
  }
  else
  {
    pv[0] = 0LL;
    v6 = 0;
  }
  if ( v6 >= 0 )
  {
    LODWORD(pv[1]) = *(_DWORD *)(a2 + 8);
    v7 = *(_OWORD *)pv;
    *(_OWORD *)pv = 0LL;
    *a1 = v7;
  }
  CoTaskMemFree(pv[0]);
  return (unsigned int)v6;
}
