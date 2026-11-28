/*
 * XREFs of sub_180048F7C @ 0x180048F7C
 * Callers:
 *     sub_1800171F4 @ 0x1800171F4 (sub_1800171F4.c)
 *     sub_180051E80 @ 0x180051E80 (sub_180051E80.c)
 *     sub_1800A4B90 @ 0x1800A4B90 (sub_1800A4B90.c)
 *     sub_1800A4C1C @ 0x1800A4C1C (sub_1800A4C1C.c)
 *     sub_1802795A0 @ 0x1802795A0 (sub_1802795A0.c)
 *     sub_18027BB20 @ 0x18027BB20 (sub_18027BB20.c)
 * Callees:
 *     sub_1800498E4 @ 0x1800498E4 (sub_1800498E4.c)
 *     sub_180053B70 @ 0x180053B70 (sub_180053B70.c)
 *     sub_180053E00 @ 0x180053E00 (sub_180053E00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180048F7C(__int64 a1, _WORD *a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  if ( !a2 || !*a2 )
  {
    v7 = a1;
    return sub_1800498E4(a1, a3);
  }
  v7 = 0LL;
  v5 = sub_180053E00(a1, a2);
  if ( v5 )
  {
    ++*(_DWORD *)(v5 + 8);
    if ( (int)sub_180053B70((int)v5 + 8, 0, (unsigned int)a2 + (unsigned __int16)*a2, (unsigned int)&v7, 0LL) >= 0 )
    {
      a1 = v7;
      return sub_1800498E4(a1, a3);
    }
  }
  return 2147549183LL;
}
