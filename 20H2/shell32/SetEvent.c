/*
 * XREFs of SetEvent @ 0x1801130F6
 * Callers:
 *     sub_18011FF60 @ 0x18011FF60 (sub_18011FF60.c)
 *     sub_1801DEA10 @ 0x1801DEA10 (sub_1801DEA10.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SetEvent(HANDLE hEvent)
{
  return __imp_SetEvent(hEvent);
}
