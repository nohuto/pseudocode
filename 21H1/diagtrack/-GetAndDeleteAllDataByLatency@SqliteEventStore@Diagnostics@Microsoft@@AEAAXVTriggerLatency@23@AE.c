/*
 * XREFs of ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802664E4
 * Callers:
 *     ?GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA?AV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180266440 (-GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA-AV-$vector@UReadResult@Diagnos.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x1800E7B60 (-DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 *     ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1800E85B0 (-GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA-AV-$optional@UReadResult@Diagnost.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800E8A9C (--0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??1?$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x1800E8B8C (--1-$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUReadResult@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180265BD8 (--$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@-$vector@UReadResult@Diagnostics@Micr.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllDataByLatency(
        Microsoft::Diagnostics::SqliteEventStore *this,
        char a2,
        __int64 a3)
{
  std::_Mutex_base *v6; // rbx
  _BYTE v7[144]; // [rsp+20h] [rbp-98h] BYREF

  v6 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency((__int64)this, v7, a2);
  while ( v7[136] )
  {
    Microsoft::Diagnostics::SqliteEventStore::DeleteData(this, (const struct Microsoft::Diagnostics::ReadResult *)v7, 0);
    if ( *(_QWORD *)(a3 + 16) == *(_QWORD *)(a3 + 8) )
    {
      std::vector<Microsoft::Diagnostics::ReadResult>::_Emplace_reallocate<Microsoft::Diagnostics::ReadResult>(
        (char ***)a3,
        *(char ***)(a3 + 8),
        (__int64)v7);
    }
    else
    {
      Microsoft::Diagnostics::ReadResult::ReadResult(*(_QWORD *)(a3 + 8), (__int64)v7);
      *(_QWORD *)(a3 + 8) += 136LL;
    }
    std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v7);
    Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency((__int64)this, v7, a2);
  }
  std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v7);
  std::_Mutex_base::unlock(v6);
}
