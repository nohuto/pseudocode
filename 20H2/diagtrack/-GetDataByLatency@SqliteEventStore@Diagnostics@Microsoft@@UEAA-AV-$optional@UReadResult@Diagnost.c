/*
 * XREFs of ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1800A1770
 * Callers:
 *     ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802694F4 (-GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AE.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1800A1850 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800A1B18 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800A1C5C (--0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A1D6C (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
_BYTE *__fastcall Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency(__int64 a1, _BYTE *a2, char a3)
{
  unsigned __int16 v3; // di
  std::_Mutex_base *v5; // rbx
  char v6; // al
  std::_Mutex_base *v7; // rcx
  wil::ResultException *v9; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v10[136]; // [rsp+40h] [rbp-B8h] BYREF
  char v11; // [rsp+C8h] [rbp-30h]
  std::_Mutex_base *v14; // [rsp+118h] [rbp+20h]

  v3 = a3;
  v5 = (std::_Mutex_base *)(a1 + 8);
  v14 = (std::_Mutex_base *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  Microsoft::Diagnostics::BlackBox::LogEvent(&qword_180385358, 0LL, v3, 0LL, 0LL);
  try
  {
    Microsoft::Diagnostics::SqliteTable::Read();
    *a2 = 0;
    a2[136] = 0;
    v6 = v11;
    if ( v11 )
    {
      Microsoft::Diagnostics::ReadResult::ReadResult(a2, v10);
      a2[136] = 1;
      v6 = v11;
    }
    if ( v6 )
      Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v10);
    v7 = v5;
  }
  catch ( wil::ResultException *v9 )
  {
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
      (Microsoft::Diagnostics::SqliteEventStore *)a1,
      v9);
    memset_0(a2, 0, 0x90uLL);
    *a2 = 0;
    a2[136] = 0;
    std::_Mutex_base::unlock(v14);
    return a2;
  }
  std::_Mutex_base::unlock(v7);
  return a2;
}
