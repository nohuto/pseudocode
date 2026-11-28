/*
 * XREFs of sub_18008A740 @ 0x18008A740
 * Callers:
 *     sub_180089470 @ 0x180089470 (sub_180089470.c)
 * Callees:
 *     sub_180078DD4 @ 0x180078DD4 (sub_180078DD4.c)
 *     sub_18008A82C @ 0x18008A82C (sub_18008A82C.c)
 *     sub_18008B5B0 @ 0x18008B5B0 (sub_18008B5B0.c)
 */

__int64 __fastcall sub_18008A740(_DWORD *a1)
{
  int v2; // ebx

  a1[319] = 0;
  sub_18008B5B0(a1, 1LL);
  sub_18008A82C((unsigned int)a1[281], &unk_1805F76E0, a1 + 203);
  v2 = a1[164];
  sub_180078DD4((__int64)a1, v2);
  a1[164] = v2;
  return 0LL;
}
