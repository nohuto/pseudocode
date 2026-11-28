/*
 * XREFs of ??1?$pair@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180047058
 * Callers:
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$20 @ 0x180046E41 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$20.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003D394 (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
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
    std::_Deallocate((char *)v1, (a1[3] - (_QWORD)v1) / 160LL, 0xA0uLL);
    a1[1] = 0LL;
    a1[2] = 0LL;
    a1[3] = 0LL;
  }
}
