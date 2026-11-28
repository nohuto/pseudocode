/*
 * XREFs of wcsnlen_0 @ 0x18000DF57
 * Callers:
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x1801FB4FC (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801FB68C (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     SiIsValidWindowsBootEntry @ 0x18028CAC4 (SiIsValidWindowsBootEntry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
size_t __cdecl wcsnlen_0(const wchar_t *Source, size_t MaxCount)
{
  return wcsnlen(Source, MaxCount);
}
