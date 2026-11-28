/*
 * XREFs of sub_18042CA60 @ 0x18042CA60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CB7D8 @ 0x1800CB7D8 (sub_1800CB7D8.c)
 */

__int64 __fastcall sub_18042CA60(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  result = sub_1800CB7D8(a1 - 72, 0);
  *a2 = result;
  return result;
}
