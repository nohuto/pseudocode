/*
 * XREFs of ??1?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18004C680
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllData_::_1_::dtor$1 @ 0x18004DB8C (_Microsoft--Diagnostics--SqliteEventStore--GetAndDeleteAllData_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C898 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::ReadResult>::~vector<Microsoft::Diagnostics::ReadResult>(
        __int64 a1)
{
  Microsoft::Diagnostics::ReadResult *v1; // rbx
  Microsoft::Diagnostics::ReadResult *v3; // rsi

  v1 = *(Microsoft::Diagnostics::ReadResult **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(Microsoft::Diagnostics::ReadResult **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        Microsoft::Diagnostics::ReadResult::~ReadResult(v1);
        v1 = (Microsoft::Diagnostics::ReadResult *)((char *)v1 + 136);
      }
      while ( v1 != v3 );
      v1 = *(Microsoft::Diagnostics::ReadResult **)a1;
    }
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)(136 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v1) / 136LL)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
