/*
 * XREFs of ??$EnsureCoalescedTimerSRUM@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z @ 0x180098688
 * Callers:
 *     ?QueueBackgroundSRUMUsageReporting@details@wil@@YAXIII@Z @ 0x180097450 (-QueueBackgroundSRUMUsageReporting@details@wil@@YAXIII@Z.c)
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180054AC4 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall wil::details::EnsureCoalescedTimerSRUM<wil::details::FeatureStateManager>(
        _TP_TIMER **a1,
        _BYTE *a2,
        void *a3)
{
  _TP_TIMER *v5; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v7; // rbp
  DWORD LastError; // ebx
  _FILETIME pftDueTime; // [rsp+20h] [rbp-38h] BYREF

  if ( !*a2 )
  {
    v5 = *a1;
    if ( *a1 )
      goto LABEL_6;
    ThreadpoolTimer = CreateThreadpoolTimer(lambda_02deec49ef48fa12c9095208f5992a62_::_lambda_invoker_cdecl_, a3, 0LL);
    v7 = *a1;
    v5 = ThreadpoolTimer;
    if ( *a1 )
    {
      LastError = GetLastError();
      wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v7);
      SetLastError(LastError);
    }
    *a1 = v5;
    if ( v5 )
    {
LABEL_6:
      pftDueTime = (_FILETIME)-50000000LL;
      SetThreadpoolTimer(v5, &pftDueTime, 0, 0x4E2u);
      *a2 = 1;
    }
  }
}
