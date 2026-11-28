/*
 * XREFs of ??1?$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x1800E8B8C
 * Callers:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800B786C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     ??1?$optional@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801581DC (--1-$optional@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     _lambda_1d724e6f70dbf2370ef0c0e989f18afc_::operator() @ 0x18018260C (_lambda_1d724e6f70dbf2370ef0c0e989f18afc_--operator().c)
 *     ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802664E4 (-GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AE.c)
 * Callees:
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E8BAC (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>(
        Microsoft::Diagnostics::ReadResult *a1)
{
  if ( *((_BYTE *)a1 + 136) )
    Microsoft::Diagnostics::ReadResult::~ReadResult(a1);
}
