/*
 * XREFs of sub_1802AA748 @ 0x1802AA748
 * Callers:
 *     sub_1802AA7E0 @ 0x1802AA7E0 (sub_1802AA7E0.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 */

void __fastcall sub_1802AA748(__int64 a1)
{
  LPVOID *v2; // rcx

  *(_QWORD *)a1 = &off_1805B73B8;
  sub_1800687A0(*(LPVOID *)(a1 + 32));
  sub_1800687A0(*(LPVOID *)(a1 + 40));
  v2 = *(LPVOID **)(a1 + 16);
  if ( v2 )
  {
    sub_180069B90(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
