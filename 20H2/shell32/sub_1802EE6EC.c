/*
 * XREFs of sub_1802EE6EC @ 0x1802EE6EC
 * Callers:
 *     sub_18013CF68 @ 0x18013CF68 (sub_18013CF68.c)
 *     sub_1803C188A @ 0x1803C188A (sub_1803C188A.c)
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 */

__int64 (__fastcall *__fastcall sub_1802EE6EC(__int64 *a1))(__int64)
{
  __int64 v1; // rcx
  __int64 (__fastcall *result)(__int64); // rax

  v1 = *a1;
  if ( v1 )
    return sub_18001B2F0(v1);
  return result;
}
