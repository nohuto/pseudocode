/*
 * XREFs of sub_18049C87C @ 0x18049C87C
 * Callers:
 *     sub_18049CE50 @ 0x18049CE50 (sub_18049CE50.c)
 *     sub_18049CEB0 @ 0x18049CEB0 (sub_18049CEB0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800BBBD0 @ 0x1800BBBD0 (sub_1800BBBD0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18049C87C(_QWORD *a1)
{
  __int64 v2; // rcx

  *a1 = off_1805CC738;
  a1[1] = off_1805CC1D8;
  a1[4] = off_1805CC2A0;
  a1[5] = off_1805CC238;
  a1[6] = off_1805CC770;
  a1[7] = off_1805CC2C0;
  a1[8] = off_1805CC378;
  a1[9] = off_1805CC330;
  a1[10] = off_1805CC3F0;
  a1[11] = off_1805CC7C0;
  v2 = a1[24];
  if ( v2 )
  {
    a1[24] = 0LL;
    sub_1800BBBD0(v2);
  }
  sub_18001D3AC(a1 + 23);
  sub_1800B14A0((__int64)(a1 + 20));
  sub_1800B14A0((__int64)(a1 + 17));
  sub_1800B14A0((__int64)(a1 + 14));
  return sub_18049C848((__int64)a1);
}
