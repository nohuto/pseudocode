/*
 * XREFs of CreateEventW @ 0x1801130EA
 * Callers:
 *     sub_180095280 @ 0x180095280 (sub_180095280.c)
 *     sub_18011F520 @ 0x18011F520 (sub_18011F520.c)
 *     sub_18011F5E4 @ 0x18011F5E4 (sub_18011F5E4.c)
 *     sub_18011F6A8 @ 0x18011F6A8 (sub_18011F6A8.c)
 *     sub_1801DCA48 @ 0x1801DCA48 (sub_1801DCA48.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall CreateEventW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCWSTR lpName)
{
  return __imp_CreateEventW(lpEventAttributes, bManualReset, bInitialState, lpName);
}
