/*
 * XREFs of wcsnlen_0 @ 0x180159407
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800843E0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x1800CD1C8 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 *     ?ValidateWstr@ResourceHolder@@QEBA_NK@Z @ 0x180103B5C (-ValidateWstr@ResourceHolder@@QEBA_NK@Z.c)
 *     SiIsValidWindowsBootEntry @ 0x1802A5490 (SiIsValidWindowsBootEntry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
size_t __cdecl wcsnlen_0(const wchar_t *Source, size_t MaxCount)
{
  return wcsnlen(Source, MaxCount);
}
