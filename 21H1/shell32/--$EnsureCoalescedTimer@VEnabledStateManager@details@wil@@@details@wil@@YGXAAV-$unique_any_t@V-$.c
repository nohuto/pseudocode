/*
 * XREFs of ??$EnsureCoalescedTimer@VEnabledStateManager@details@wil@@@details@wil@@YGXAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@1@AA_NPAVEnabledStateManager@01@@Z @ 0x6990F962
 * Callers:
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureReportingCache@@@Z @ 0x69982A96 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QAEXIPAUwil_details_FeatureRepor.c)
 * Callees:
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YGXAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@AA_N_J@Z @ 0x6990F9CA (-EnsureCoalescedTimer_SetTimer@details@wil@@YGXAAV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x69A247F0 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGXPAU.c)
 */

PVOID __fastcall wil::details::EnsureCoalescedTimer<wil::details::EnabledStateManager>(
        _TP_TIMER **a1,
        _BYTE *a2,
        PVOID pv)
{
  PVOID result; // eax
  DWORD LastError; // esi
  PTP_TIMER ThreadpoolTimer; // [esp+8h] [ebp-8h]
  _TP_TIMER *pti; // [esp+Ch] [ebp-4h]

  result = pv;
  if ( !*a2 )
  {
    if ( !*a1 )
    {
      ThreadpoolTimer = CreateThreadpoolTimer(lambda_2661d55a252888999c40ae12ee6f1cd7_::_lambda_invoker_stdcall_, pv, 0);
      pti = *a1;
      if ( *a1 )
      {
        LastError = GetLastError();
        wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(pti);
        SetLastError(LastError);
      }
      *a1 = ThreadpoolTimer;
    }
    return (PVOID)wil::details::EnsureCoalescedTimer_SetTimer(300000, 0);
  }
  return result;
}
