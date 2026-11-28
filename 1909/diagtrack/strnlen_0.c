/*
 * XREFs of strnlen_0 @ 0x18000DF63
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801FB68C (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
size_t __cdecl strnlen_0(const char *String, size_t MaxCount)
{
  return strnlen(String, MaxCount);
}
