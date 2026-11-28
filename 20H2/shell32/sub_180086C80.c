/*
 * XREFs of sub_180086C80 @ 0x180086C80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086CA8 @ 0x180086CA8 (sub_180086CA8.c)
 */

__int64 __fastcall sub_180086C80(__int64 a1)
{
  **(_DWORD **)(a1 + 16) = sub_180086CA8(*(_QWORD *)(a1 + 8));
  return 0LL;
}
