/*
 * XREFs of ??1?$pair@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180059444
 * Callers:
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$25 @ 0x180059328 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$25.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C7AC (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::pair<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>::~pair<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>(
        _QWORD *a1)
{
  Microsoft::Diagnostics::AsimovEventBuffer *v1; // rbx
  Microsoft::Diagnostics::AsimovEventBuffer *v3; // rsi

  v1 = (Microsoft::Diagnostics::AsimovEventBuffer *)a1[1];
  if ( v1 )
  {
    v3 = (Microsoft::Diagnostics::AsimovEventBuffer *)a1[2];
    if ( v1 != v3 )
    {
      do
      {
        Microsoft::Diagnostics::AsimovEventBuffer::~AsimovEventBuffer(v1);
        v1 = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)v1 + 160);
      }
      while ( v1 != v3 );
      v1 = (Microsoft::Diagnostics::AsimovEventBuffer *)a1[1];
    }
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)(160 * ((a1[3] - (_QWORD)v1) / 160LL)));
    a1[1] = 0LL;
    a1[2] = 0LL;
    a1[3] = 0LL;
  }
}
