/*
 * XREFs of ?DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801A3D20
 * Callers:
 *     <none>
 * Callees:
 *     atexit @ 0x18000B808 (atexit.c)
 *     _Init_thread_footer @ 0x18000CE28 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000CE88 (_Init_thread_header.c)
 *     TraceLoggingProviderEnabled @ 0x18004438C (TraceLoggingProviderEnabled.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801A493C (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801A5104 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::DoCaptureState(Microsoft::Diagnostics::UsageAnalyzer *this)
{
  int v2; // eax
  int v3; // eax

  if ( *((_BYTE *)this + 176) && TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 4u, 0x400000000uLL) )
  {
    if ( dword_1802D92B8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 12LL) )
    {
      Init_thread_header(&dword_1802D92B8);
      if ( dword_1802D92B8 == -1 )
      {
        _Mtx_init_in_situ((_Mtx_t)&unk_1802D6F20, 2);
        atexit(Microsoft::Diagnostics::UsageAnalyzer::DoCaptureState_::_2_::_dynamic_atexit_destructor_for__etwSequenceMutex__);
        Init_thread_footer(&dword_1802D92B8);
      }
    }
    v2 = _Mtx_lock((_Mtx_t)&unk_1802D6F20);
    if ( v2 )
      std::_Throw_C_error(v2);
    Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportToEtw((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this - 160));
    Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this - 160));
    v3 = _Mtx_unlock((_Mtx_t)&unk_1802D6F20);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
}
