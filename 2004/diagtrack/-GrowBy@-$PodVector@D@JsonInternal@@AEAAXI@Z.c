/*
 * XREFs of ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180063FD4
 * Callers:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180061ED0 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180062920 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x180063E10 (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 *     ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x180063FA0 (-GetAppendPointer@-$PodVector@D@JsonInternal@@QEAAPEADI@Z.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180128F30 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall JsonInternal::PodVector<char>::GrowBy(__int64 a1, int a2)
{
  unsigned int v2; // edx

  v2 = *(_DWORD *)(a1 + 8) + a2;
  if ( v2 < *(_DWORD *)(a1 + 8) )
    std::_Xlength_error("JsonVector - exceeded maximum capacity");
  return JsonInternal::PodVector<char>::GrowTo(a1, v2);
}
