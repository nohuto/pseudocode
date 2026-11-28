/*
 * XREFs of sub_1802B5DF8 @ 0x1802B5DF8
 * Callers:
 *     sub_18013CDD1 @ 0x18013CDD1 (sub_18013CDD1.c)
 *     sub_1804625C6 @ 0x1804625C6 (sub_1804625C6.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 */

void __fastcall sub_1802B5DF8(__int64 a1)
{
  void *v1; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
      sub_1800687A0(v1);
  }
}
