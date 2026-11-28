/*
 * XREFs of sub_18011FF60 @ 0x18011FF60
 * Callers:
 *     <none>
 * Callees:
 *     SetEvent @ 0x1801130F6 (SetEvent.c)
 */

__int64 __fastcall sub_18011FF60(__int64 a1)
{
  SetEvent(*(HANDLE *)(a1 + 8));
  return 0LL;
}
