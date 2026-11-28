/*
 * XREFs of strnlen_0 @ 0x180161E13
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180034BD0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
size_t __cdecl strnlen_0(const char *String, size_t MaxCount)
{
  return strnlen(String, MaxCount);
}
