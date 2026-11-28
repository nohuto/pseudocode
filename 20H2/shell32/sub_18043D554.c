/*
 * XREFs of sub_18043D554 @ 0x18043D554
 * Callers:
 *     sub_18013B247 @ 0x18013B247 (sub_18013B247.c)
 *     sub_18013B259 @ 0x18013B259 (sub_18013B259.c)
 * Callees:
 *     sub_1800E0844 @ 0x1800E0844 (sub_1800E0844.c)
 */

_BOOL8 __fastcall sub_18043D554(__int64 a1)
{
  void **v1; // rbx
  _BOOL8 result; // rax

  v1 = (void **)(a1 + 544);
  result = sub_1800E0844((void **)(a1 + 544));
  if ( *v1 )
    return sub_1800E0844(v1);
  return result;
}
