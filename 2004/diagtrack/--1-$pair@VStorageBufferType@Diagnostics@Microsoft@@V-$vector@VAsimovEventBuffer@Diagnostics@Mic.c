/*
 * XREFs of ??1?$pair@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180269E34
 * Callers:
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$21 @ 0x1802AA7C4 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$21.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovEventBuffer@Diagnostics@Microsoft@@0AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@@Z @ 0x180267674 (--$_Destroy_range@V-$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsim.c)
 */

void __fastcall std::pair<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>::~pair<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>(
        __int64 a1)
{
  char *v1; // rdi

  v1 = *(char **)(a1 + 8);
  if ( v1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(
      *(DeflateStream ***)(a1 + 8),
      *(DeflateStream ***)(a1 + 16));
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)(168 * ((*(_QWORD *)(a1 + 24) - (_QWORD)v1) / 168LL)));
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
