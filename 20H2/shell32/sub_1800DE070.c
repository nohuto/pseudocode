/*
 * XREFs of sub_1800DE070 @ 0x1800DE070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DE070(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a1 + 116) + 1);
  *(_DWORD *)(a1 + 116) = result;
  return result;
}
