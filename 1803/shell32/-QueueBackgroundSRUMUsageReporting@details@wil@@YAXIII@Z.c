/*
 * XREFs of ?QueueBackgroundSRUMUsageReporting@details@wil@@YAXIII@Z @ 0x180097450
 * Callers:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003F3D0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18003F998 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18004209C (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ??$EnsureCoalescedTimerSRUM@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z @ 0x180098688 (--$EnsureCoalescedTimerSRUM@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV-$unique_any_.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall wil::details::QueueBackgroundSRUMUsageReporting(wil::details *this, unsigned __int16 a2, int a3)
{
  int v5; // ebx
  _DWORD Source[4]; // [rsp+20h] [rbp-38h] BYREF

  v5 = (int)this;
  if ( wil::details::g_featureStateManager && !wil::ProcessShutdownInProgress(this) )
  {
    AcquireSRWLockExclusive(&stru_1805FB318);
    Source[2] = a3;
    Source[0] = v5;
    Source[1] = a2;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&unk_1805FB3E0, 0xCuLL) )
    {
      memcpy_s(
        qword_1805FB3E8,
        (xmmword_1805FB3F0 - (_QWORD)qword_1805FB3E8) & -(__int64)((unsigned __int64)qword_1805FB3E8 < (unsigned __int64)xmmword_1805FB3F0),
        Source,
        0xCuLL);
      qword_1805FB3E8 = (char *)qword_1805FB3E8 + 12;
    }
    wil::details::EnsureCoalescedTimerSRUM<wil::details::FeatureStateManager>(
      &pti + 1,
      &unk_1805FB330,
      &wil::details::g_featureStateManager);
    ReleaseSRWLockExclusive(&stru_1805FB318);
  }
}
