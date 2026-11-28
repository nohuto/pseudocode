/*
 * XREFs of strnlen_0 @ 0x18000D0CF
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180197820 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
size_t __cdecl strnlen_0(const char *String, size_t MaxCount)
{
  return strnlen(String, MaxCount);
}
