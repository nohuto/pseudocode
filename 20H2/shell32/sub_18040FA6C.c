/*
 * XREFs of sub_18040FA6C @ 0x18040FA6C
 * Callers:
 *     sub_18041052C @ 0x18041052C (sub_18041052C.c)
 *     sub_180410788 @ 0x180410788 (sub_180410788.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18040FAD8 @ 0x18040FAD8 (sub_18040FAD8.c)
 */

__int64 __fastcall sub_18040FA6C(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  pvar.vt = 21;
  pvar.hVal.QuadPart = a2;
  v2 = ((__int64 (__fastcall *)(__int64, __int64 *, PROPVARIANT *, _QWORD))sub_18040FAD8)(
         a1,
         &qword_18064F590,
         &pvar,
         0LL);
  PropVariantClear(&pvar);
  return v2;
}
