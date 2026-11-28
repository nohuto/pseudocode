/*
 * XREFs of _wtoi_0 @ 0x14000222C
 * Callers:
 *     RegValChoice_GetHighestValue @ 0x1400548D8 (RegValChoice_GetHighestValue.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wtoi_0(const wchar_t *String)
{
  return _wtoi(String);
}
