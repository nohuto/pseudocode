/*
 * XREFs of ?DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ @ 0x18020DE70
 * Callers:
 *     <none>
 * Callees:
 *     atexit @ 0x18000BEBC (atexit.c)
 *     _Init_thread_footer @ 0x18000DC78 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000DCE0 (_Init_thread_header.c)
 *     TraceLoggingProviderEnabled @ 0x180050BE0 (TraceLoggingProviderEnabled.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x18020EA88 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x18020F2D8 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::DoCaptureState(Microsoft::Diagnostics::UsageAnalyzer *this)
{
  int v2; // eax
  int v3; // eax

  if ( *((_BYTE *)this + 176) && TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 4u, 0x400000000uLL) )
  {
    if ( dword_18038ADB4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 16LL) )
    {
      Init_thread_header(&dword_18038ADB4);
      if ( dword_18038ADB4 == -1 )
      {
        _Mtx_init_in_situ((_Mtx_t)&unk_180388910, 2);
        atexit(Microsoft::Diagnostics::UsageAnalyzer::DoCaptureState_::_2_::_dynamic_atexit_destructor_for__etwSequenceMutex__);
        Init_thread_footer(&dword_18038ADB4);
      }
    }
    v2 = _Mtx_lock((_Mtx_t)&unk_180388910);
    if ( v2 )
      std::_Throw_C_error(v2);
    Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportToEtw((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this - 160));
    Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this - 160));
    v3 = _Mtx_unlock((_Mtx_t)&unk_180388910);
    if ( v3 )
      std::_Throw_C_error(v3);
  }
}
