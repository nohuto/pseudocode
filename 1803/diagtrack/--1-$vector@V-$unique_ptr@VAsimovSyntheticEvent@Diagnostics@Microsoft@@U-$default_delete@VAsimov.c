/*
 * XREFs of ??1?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801B69CC
 * Callers:
 *     _Microsoft::Diagnostics::EventMonitorManager::LogMonitors_::_1_::dtor$0 @ 0x1801B7764 (_Microsoft--Diagnostics--EventMonitorManager--LogMonitors_--_1_--dtor$0.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??R?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@Z @ 0x1801CF008 (--R-$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@QEBAXPEAVEt.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::~vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        __int64 a1)
{
  char *v1; // rbx
  char *v3; // rsi

  v1 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        if ( *(_QWORD *)v1 )
          std::default_delete<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::operator()(a1);
        v1 += 8;
      }
      while ( v1 != v3 );
      v1 = *(char **)a1;
    }
    std::_Deallocate(v1, (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v1) >> 3, 8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
