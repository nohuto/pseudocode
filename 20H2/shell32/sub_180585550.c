/*
 * XREFs of sub_180585550 @ 0x180585550
 * Callers:
 *     sub_18013C888 @ 0x18013C888 (sub_18013C888.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

void __fastcall sub_180585550(__int64 a1)
{
  void *v1; // rax

  v1 = *(void **)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( v1 )
    sub_1800687A0(v1);
}
