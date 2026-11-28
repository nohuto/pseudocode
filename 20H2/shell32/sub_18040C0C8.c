/*
 * XREFs of sub_18040C0C8 @ 0x18040C0C8
 * Callers:
 *     sub_18040D160 @ 0x18040D160 (sub_18040D160.c)
 *     sub_18040D3DC @ 0x18040D3DC (sub_18040D3DC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18040C13C @ 0x18040C13C (sub_18040C13C.c)
 */

__int64 __fastcall sub_18040C0C8(int a1, unsigned int a2)
{
  unsigned int v2; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  pvar.vt = 21;
  pvar.hVal.QuadPart = a2;
  v2 = sub_18040C13C(a1, (unsigned int)&qword_18064F590, (unsigned int)&pvar, 0, 1);
  PropVariantClear(&pvar);
  return v2;
}
