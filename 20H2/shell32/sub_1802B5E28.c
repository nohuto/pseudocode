/*
 * XREFs of sub_1802B5E28 @ 0x1802B5E28
 * Callers:
 *     sub_18013CD9B @ 0x18013CD9B (sub_18013CD9B.c)
 *     unknown_libname_76 @ 0x18013CDAD (unknown_libname_76.c)
 * Callees:
 *     sub_1800C7248 @ 0x1800C7248 (sub_1800C7248.c)
 */

_BOOL8 __fastcall sub_1802B5E28(LPVOID **a1)
{
  LPVOID *v1; // rcx
  _BOOL8 result; // rax

  v1 = *a1;
  if ( v1 )
    return sub_1800C7248(v1);
  return result;
}
