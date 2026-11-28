/*
 * XREFs of sub_1804A0F54 @ 0x1804A0F54
 * Callers:
 *     sub_18013E0B2 @ 0x18013E0B2 (sub_18013E0B2.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804A0F54(LPVOID **a1)
{
  LPVOID *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    sub_180069B90(v2);
    *a1 = 0LL;
  }
  sub_1800B14A0((__int64)(a1 + 1));
}
