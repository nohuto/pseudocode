/*
 * XREFs of sub_18051B180 @ 0x18051B180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18051B180(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r8

  v2 = *a2;
  *a1 = *a2;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
}
