/*
 * XREFs of sub_180020A20 @ 0x180020A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_180020A20(__int64 a1, int a2)
{
  bool result; // al

  result = a2 != 0;
  *(_BYTE *)(a1 + 50) = a2 != 0;
  return result;
}
