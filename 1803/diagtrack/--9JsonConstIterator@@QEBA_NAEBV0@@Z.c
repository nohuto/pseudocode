/*
 * XREFs of ??9JsonConstIterator@@QEBA_NAEBV0@@Z @ 0x1801943C8
 * Callers:
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x180167CE0 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall JsonConstIterator::operator!=(__int64 a1, __int64 a2)
{
  return *(_DWORD *)(a1 + 8) != *(_DWORD *)(a2 + 8);
}
