/*
 * XREFs of ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x180037F80
 * Callers:
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180034820 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180034BD0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N@Z @ 0x180036FB0 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N.c)
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800BC7B0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x1800E4BF0 (-AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z @ 0x18010CC90 (-OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x180118154 (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonInternal::PodVector<unsigned int>::reserve(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ecx
  unsigned int v4; // edi
  void *v5; // r14
  DWORD v6; // ebp
  HANDLE ProcessHeap; // rax
  LPVOID v8; // rax

  if ( *(_DWORD *)(a1 + 12) < a2 )
  {
    if ( a2 <= 0xF )
    {
      v4 = 15;
    }
    else
    {
      _BitScanReverse(&v3, a2);
      v4 = (2 << v3) - 1;
      if ( !(2 << v3) )
      {
        if ( a2 == -1 )
          goto LABEL_13;
        v4 = -2;
      }
    }
    v5 = *(void **)a1;
    v6 = *(_BYTE *)(a1 + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v5 )
      v8 = HeapReAlloc(ProcessHeap, v6, v5, 4LL * v4);
    else
      v8 = HeapAlloc(ProcessHeap, v6, 4LL * v4);
    if ( v8 )
    {
      *(_DWORD *)(a1 + 12) = v4;
      *(_QWORD *)a1 = v8;
      return;
    }
    std::_Xbad_alloc();
    __debugbreak();
LABEL_13:
    std::_Xlength_error("JsonVector - exceeded maximum capacity");
  }
}
