/*
 * XREFs of FlDirectRequestComplete @ 0x1C009A800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall FlDirectRequestComplete(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)(a2 + 272) = a3;
  return KeSetEvent((PRKEVENT)(a2 + 248), 0, 0);
}
