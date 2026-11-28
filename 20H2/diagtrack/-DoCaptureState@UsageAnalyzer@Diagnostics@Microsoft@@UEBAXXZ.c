/*
 * XREFs of ?DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ @ 0x180251350
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180154198 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     atexit @ 0x180155130 (atexit.c)
 *     _Init_thread_footer @ 0x180159128 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180159190 (_Init_thread_header.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x18025189C (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::DoCaptureState(Microsoft::Diagnostics::UsageAnalyzer *this)
{
  if ( *((_BYTE *)this + 176)
    && *(_DWORD *)&CallbackContext > 4u
    && tlgKeywordOn((__int64)&CallbackContext, 0x400000000LL) )
  {
    if ( dword_180389654 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 16LL) )
    {
      Init_thread_header(&dword_180389654);
      if ( dword_180389654 == -1 )
      {
        _Mtx_init_in_situ((_Mtx_t)&unk_180389660, 2);
        atexit(Microsoft::Diagnostics::UsageAnalyzer::DoCaptureState_::_2_::_dynamic_atexit_destructor_for__etwSequenceMutex__);
        Init_thread_footer(&dword_180389654);
      }
    }
    std::_Mutex_base::lock((std::_Mutex_base *)&unk_180389660);
    Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportToEtw((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this - 160));
    Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this - 160));
    std::_Mutex_base::unlock((std::_Mutex_base *)&unk_180389660);
  }
}
