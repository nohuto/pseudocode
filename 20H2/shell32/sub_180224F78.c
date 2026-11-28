/*
 * XREFs of sub_180224F78 @ 0x180224F78
 * Callers:
 *     unknown_libname_77 @ 0x18013CEC6 (unknown_libname_77.c)
 *     sub_18013D626 @ 0x18013D626 (sub_18013D626.c)
 * Callees:
 *     sub_180087B74 @ 0x180087B74 (sub_180087B74.c)
 */

__int64 (__fastcall *__fastcall sub_180224F78(__int64 *a1))(__int64)
{
  __int64 v1; // rcx
  __int64 (__fastcall *result)(__int64); // rax

  v1 = *a1;
  if ( v1 )
    return sub_180087B74(v1);
  return result;
}
