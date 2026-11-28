/*
 * XREFs of sub_180476060 @ 0x180476060
 * Callers:
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 * Callees:
 *     sub_1800C00C0 @ 0x1800C00C0 (sub_1800C00C0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18047412C @ 0x18047412C (sub_18047412C.c)
 */

bool __fastcall sub_180476060(unsigned __int16 *a1, DWORD a2)
{
  bool v2; // bl
  _BYTE v4[8]; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  pvar.vt = 0;
  if ( (int)sub_18047412C(a1, a2, (__int64)&pvar) >= 0 && sub_1800C00C0(&pvar, v4) >= 0 )
    v2 = v4[0] != 0;
  PropVariantClear(&pvar);
  return v2;
}
