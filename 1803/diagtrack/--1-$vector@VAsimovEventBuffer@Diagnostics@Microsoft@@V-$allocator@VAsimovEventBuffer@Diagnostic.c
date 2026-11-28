/*
 * XREFs of ??1?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18003D304
 * Callers:
 *     _Microsoft::Diagnostics::SqliteTable::SqliteTable_::_1_::dtor$19 @ 0x180046E35 (_Microsoft--Diagnostics--SqliteTable--SqliteTable_--_1_--dtor$19.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003D394 (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::~vector<Microsoft::Diagnostics::AsimovEventBuffer>(
        __int64 a1)
{
  Microsoft::Diagnostics::AsimovEventBuffer *v1; // rbx
  Microsoft::Diagnostics::AsimovEventBuffer *v3; // rsi

  v1 = *(Microsoft::Diagnostics::AsimovEventBuffer **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(Microsoft::Diagnostics::AsimovEventBuffer **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        Microsoft::Diagnostics::AsimovEventBuffer::~AsimovEventBuffer(v1);
        v1 = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)v1 + 160);
      }
      while ( v1 != v3 );
      v1 = *(Microsoft::Diagnostics::AsimovEventBuffer **)a1;
    }
    std::_Deallocate((char *)v1, (*(_QWORD *)(a1 + 16) - (_QWORD)v1) / 160LL, 0xA0uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
