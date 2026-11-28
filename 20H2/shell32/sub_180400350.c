/*
 * XREFs of sub_180400350 @ 0x180400350
 * Callers:
 *     sub_18013CA38 @ 0x18013CA38 (sub_18013CA38.c)
 *     sub_1804C380A @ 0x1804C380A (sub_1804C380A.c)
 * Callees:
 *     sub_1800C6764 @ 0x1800C6764 (sub_1800C6764.c)
 */

BOOL __fastcall sub_180400350(void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return sub_1800C6764(v1);
  return result;
}
