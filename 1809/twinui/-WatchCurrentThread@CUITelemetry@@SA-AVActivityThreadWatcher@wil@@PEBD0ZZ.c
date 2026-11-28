/*
 * XREFs of ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD0ZZ @ 0x18018421C
 * Callers:
 *     ?GetHostViewInstanceId@ComponentUIPlugin@@UEAAJIPEAI@Z @ 0x180180630 (-GetHostViewInstanceId@ComponentUIPlugin@@UEAAJIPEAI@Z.c)
 *     ?GetIslandTransformsMode@ComponentUIPlugin@@UEAAJKIPEAI@Z @ 0x180180740 (-GetIslandTransformsMode@ComponentUIPlugin@@UEAAJKIPEAI@Z.c)
 *     ?GetViewEventHandle@ComponentUIPlugin@@UEAAJIW4_CUI_VIEW_EVENT_TYPE@@PEAPEAX@Z @ 0x180180940 (-GetViewEventHandle@ComponentUIPlugin@@UEAAJIW4_CUI_VIEW_EVENT_TYPE@@PEAPEAX@Z.c)
 *     ?InvokeBackNavigation@ComponentUIPlugin@@UEAAJKIPEAUIUnknown@@@Z @ 0x180180DA0 (-InvokeBackNavigation@ComponentUIPlugin@@UEAAJKIPEAUIUnknown@@@Z.c)
 *     ?RegisterComponentForHost@ComponentUIPlugin@@UEAAJIII@Z @ 0x180181590 (-RegisterComponentForHost@ComponentUIPlugin@@UEAAJIII@Z.c)
 *     ?SetBoundsComponent@ComponentUIPlugin@@UEAAJKIMM@Z @ 0x180181A70 (-SetBoundsComponent@ComponentUIPlugin@@UEAAJKIMM@Z.c)
 *     ?SetComponentPointerActivationPolicy@ComponentUIPlugin@@UEAAJKII@Z @ 0x180181BB0 (-SetComponentPointerActivationPolicy@ComponentUIPlugin@@UEAAJKII@Z.c)
 *     ?SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z @ 0x180181F30 (-SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z.c)
 *     ?SetScreenBoundsComponent@ComponentUIPlugin@@UEAAJKIUtagRECT@@@Z @ 0x1801820F0 (-SetScreenBoundsComponent@ComponentUIPlugin@@UEAAJKIUtagRECT@@@Z.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800497C4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z @ 0x18006A6C0 (-get@-$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z @ 0x18006A81C (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800B1CE0 (_alloca_probe.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x18010ED98 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ?AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z @ 0x180138BB4 (-AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z.c)
 */

wil::ActivityThreadWatcher *CUITelemetry::WatchCurrentThread(
        wil::ActivityThreadWatcher *a1,
        const char *a2,
        const char *a3,
        ...)
{
  struct wil::details::IFailureCallback *v5; // rax
  unsigned __int16 *v6; // rdx
  unsigned __int16 v8[2048]; // [rsp+20h] [rbp-1038h] BYREF
  va_list va; // [rsp+1078h] [rbp+20h] BYREF

  va_start(va, a3);
  v5 = (struct wil::details::IFailureCallback *)wil::details::static_lazy<CUITelemetry>::get(
                                                  (__int64)a1,
                                                  (void (__cdecl *)())lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
  wil::ActivityThreadWatcher::ActivityThreadWatcher(a1, v5, a2);
  wil::details::PrintLoggingMessage((wil::details *)v8, v6, (__int64)a3, va);
  wil::details::StoredCallContextInfo::ClearMessage((LPVOID *)a1);
  wil::details::StoredCallContextInfo::AssignMessage(a1, v8);
  return a1;
}
