/*
 * XREFs of sub_180075DC0 @ 0x180075DC0
 * Callers:
 *     sub_180087C4C @ 0x180087C4C (sub_180087C4C.c)
 * Callees:
 *     sub_1800760F0 @ 0x1800760F0 (sub_1800760F0.c)
 *     sub_180087D54 @ 0x180087D54 (sub_180087D54.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 */

__int64 __fastcall sub_180075DC0(__int64 a1)
{
  unsigned int v3; // eax
  __int64 v4; // rcx

  if ( (qword_1806DA480 & 1) != 0 )
  {
    v3 = sub_180087D54(*(_QWORD *)(a1 + 888), 0LL);
    sub_1802019B4(v4, &unk_1806224F0, v3);
  }
  sub_1800760F0(a1 - 328, 211LL, 0LL);
  return 0LL;
}
