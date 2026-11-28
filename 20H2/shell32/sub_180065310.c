/*
 * XREFs of sub_180065310 @ 0x180065310
 * Callers:
 *     sub_180065280 @ 0x180065280 (sub_180065280.c)
 *     sub_180326D40 @ 0x180326D40 (sub_180326D40.c)
 *     sub_180442DD0 @ 0x180442DD0 (sub_180442DD0.c)
 * Callees:
 *     sub_1800653A8 @ 0x1800653A8 (sub_1800653A8.c)
 *     sub_1800C00C0 @ 0x1800C00C0 (sub_1800C00C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180065310(__int64 a1, __int128 *a2, __int64 a3, _BYTE *a4)
{
  int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-58h] BYREF
  int v8; // [rsp+30h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-38h] BYREF

  *a4 = 0;
  pvar.vt = 0;
  v7 = *a2;
  v8 = *((_DWORD *)a2 + 4);
  v5 = sub_1800653A8(a1, &v7, &pvar);
  if ( v5 >= 0 )
    v5 = sub_1800C00C0(&pvar, a4);
  PropVariantClear(&pvar);
  if ( v5 == -2147023728 )
  {
    *a4 = 0;
    return 0;
  }
  return (unsigned int)v5;
}
