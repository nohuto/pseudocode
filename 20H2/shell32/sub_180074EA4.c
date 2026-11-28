/*
 * XREFs of sub_180074EA4 @ 0x180074EA4
 * Callers:
 *     sub_180074EE0 @ 0x180074EE0 (sub_180074EE0.c)
 * Callees:
 *     sub_180074DC0 @ 0x180074DC0 (sub_180074DC0.c)
 */

__int64 __fastcall sub_180074EA4(void **a1, void *a2)
{
  void *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_180074DC0(v4);
  *a1 = a2;
  return result;
}
