/*
 * XREFs of sub_1801DEA10 @ 0x1801DEA10
 * Callers:
 *     <none>
 * Callees:
 *     SetEvent @ 0x1801130F6 (SetEvent.c)
 */

__int64 __fastcall sub_1801DEA10(__int64 a1)
{
  SetEvent(*(HANDLE *)(a1 + 8));
  return 0LL;
}
