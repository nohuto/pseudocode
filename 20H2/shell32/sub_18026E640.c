/*
 * XREFs of sub_18026E640 @ 0x18026E640
 * Callers:
 *     sub_180273C5C @ 0x180273C5C (sub_180273C5C.c)
 *     sub_180344030 @ 0x180344030 (sub_180344030.c)
 * Callees:
 *     sub_1800653A8 @ 0x1800653A8 (sub_1800653A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18026E640(_QWORD *a1, __int128 *a2, IID *a3)
{
  int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  *a3 = stru_180602260;
  pvar.vt = 0;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  v4 = sub_1800653A8(a1, (__int64)&v6, &pvar);
  if ( v4 >= 0 )
  {
    if ( pvar.vt == 72 )
      *a3 = *pvar.puuid;
    else
      v4 = -2147352571;
  }
  PropVariantClear(&pvar);
  return (unsigned int)v4;
}
