/*
 * XREFs of sub_18025B814 @ 0x18025B814
 * Callers:
 *     sub_180262979 @ 0x180262979 (sub_180262979.c)
 * Callees:
 *     sub_180250104 @ 0x180250104 (sub_180250104.c)
 */

__int64 __fastcall sub_18025B814(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return sub_180250104(v1);
  return result;
}
