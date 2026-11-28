/*
 * XREFs of sub_180084A40 @ 0x180084A40
 * Callers:
 *     sub_18013CE07 @ 0x18013CE07 (sub_18013CE07.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180084A40(__int64 a1)
{
  void *v2; // rcx

  sub_1800B14A0(a1 + 24);
  v2 = *(void **)(a1 + 16);
  if ( v2 )
    CoTaskMemFree(v2);
}
