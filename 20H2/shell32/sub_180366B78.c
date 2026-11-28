/*
 * XREFs of sub_180366B78 @ 0x180366B78
 * Callers:
 *     sub_180366F70 @ 0x180366F70 (sub_180366F70.c)
 *     sub_1804A9C60 @ 0x1804A9C60 (sub_1804A9C60.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E2500 @ 0x1801E2500 (sub_1801E2500.c)
 *     sub_180367DE8 @ 0x180367DE8 (sub_180367DE8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180366B78(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  int v7; // ebx
  __int64 v8; // r8
  PROPVARIANT pvar; // [rsp+30h] [rbp-38h] BYREF

  pvar.vt = 0;
  v7 = sub_1801E2500(a1, a2, &pvar);
  if ( v7 < 0 )
    *a6 = 0LL;
  else
    v7 = sub_180367DE8(&pvar, a3, v8, a5, a6);
  PropVariantClear(&pvar);
  return (unsigned int)v7;
}
