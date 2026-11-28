/*
 * XREFs of ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YGXAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@1@AA_NPAVFeatureStateManager@01@@Z @ 0x69A23F9D
 * Callers:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QAEXIABUFEATURE_ERROR@@@Z @ 0x69A24C89 (-RecordFeatureError@FeatureStateManager@details@wil@@QAEXIABUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YGXAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_TP_TIMER@@P6GXPAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@AA_N_J@Z @ 0x6990F9CA (-EnsureCoalescedTimer_SetTimer@details@wil@@YGXAAV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGXPAU_TP_TIMER@@@Z @ 0x69A247F0 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SGXPAU.c)
 */

void __fastcall wil::details::EnsureCoalescedTimer<wil::details::FeatureStateManager>(
        _TP_TIMER **a1,
        _BYTE *a2,
        PVOID pv)
{
  DWORD LastError; // esi
  PTP_TIMER ThreadpoolTimer; // [esp+8h] [ebp-8h]
  PTP_TIMER pti; // [esp+Ch] [ebp-4h]

  if ( !*a2 )
  {
    if ( !*a1 )
    {
      ThreadpoolTimer = CreateThreadpoolTimer(
                          (PTP_TIMER_CALLBACK)lambda_a51444ad8368ae975c3855d6a9f2f637_::_lambda_invoker_stdcall_,
                          pv,
                          0);
      pti = *a1;
      if ( *a1 )
      {
        LastError = GetLastError();
        wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(pti);
        SetLastError(LastError);
      }
      *a1 = ThreadpoolTimer;
    }
    wil::details::EnsureCoalescedTimer_SetTimer(a1, a2, 300000LL);
  }
}
