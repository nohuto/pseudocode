/*
 * XREFs of sub_1800ABA7C @ 0x1800ABA7C
 * Callers:
 *     sub_1800AB4F0 @ 0x1800AB4F0 (sub_1800AB4F0.c)
 *     sub_180550C80 @ 0x180550C80 (sub_180550C80.c)
 *     sub_1805529E0 @ 0x1805529E0 (sub_1805529E0.c)
 * Callees:
 *     sub_1800AC040 @ 0x1800AC040 (sub_1800AC040.c)
 *     sub_1800AD2F0 @ 0x1800AD2F0 (sub_1800AD2F0.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall sub_1800ABA7C(_DWORD *a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rax

  sub_1800AD2F0();
  *v2 = &off_18059A3F0;
  v2[2] = off_18059A390;
  v2[3] = off_18059A358;
  v2[4] = off_18059A318;
  v2[5] = off_18059A2F0;
  v2[6] = off_18059A2D0;
  v2[7] = off_18059A2B0;
  v2[12] = off_18059A258;
  v2[13] = off_18059A230;
  v2[14] = off_18059A1A0;
  v2[15] = off_18059A178;
  v2[16] = off_18059A120;
  v2[17] = off_18059A100;
  v2[24] = 0LL;
  v2[25] = 0LL;
  v2[26] = 0LL;
  v2[27] = 0LL;
  v2[29] = 0LL;
  v2[34] = 0LL;
  v2[35] = 0LL;
  v2[36] = 0LL;
  v2[39] = 0LL;
  v2[40] = 0LL;
  v2[41] = 0LL;
  v3 = sub_1800AC040();
  ++*(_DWORD *)(v3 + 568);
  a1[22] |= 1u;
  a1[84] |= 0x8000u;
  a1[37] = -1;
  a1[36] = -1;
  a1[38] = -1;
  a1[77] = 1;
  a1[61] = -1;
  a1[40] = -1;
  return a1;
}
