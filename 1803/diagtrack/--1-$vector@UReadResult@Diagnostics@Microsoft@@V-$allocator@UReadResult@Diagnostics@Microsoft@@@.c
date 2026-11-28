/*
 * XREFs of ??1?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18003D27C
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllData_::_1_::dtor$1 @ 0x18003E1AC (_Microsoft--Diagnostics--SqliteEventStore--GetAndDeleteAllData_--_1_--dtor$1.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003D45C (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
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
    std::_Deallocate((char *)v1, (*(_QWORD *)(a1 + 16) - (_QWORD)v1) / 136LL, 0x88uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
