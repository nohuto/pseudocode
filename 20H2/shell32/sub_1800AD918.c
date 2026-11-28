/*
 * XREFs of sub_1800AD918 @ 0x1800AD918
 * Callers:
 *     sub_180015358 @ 0x180015358 (sub_180015358.c)
 *     sub_1800154DC @ 0x1800154DC (sub_1800154DC.c)
 *     sub_180017C30 @ 0x180017C30 (sub_180017C30.c)
 *     sub_180061C58 @ 0x180061C58 (sub_180061C58.c)
 *     sub_1800AD7C8 @ 0x1800AD7C8 (sub_1800AD7C8.c)
 *     sub_18044C488 @ 0x18044C488 (sub_18044C488.c)
 * Callees:
 *     sub_18005D37C @ 0x18005D37C (sub_18005D37C.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1800AD918(_QWORD *a1)
{
  void *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0LL;
  if ( (int)sub_18005D37C(a1) < 0 )
    sub_1801E13B8(
      retaddr,
      124LL,
      "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h");
  return a1;
}
