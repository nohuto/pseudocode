/*
 * XREFs of ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD0ZZ @ 0x18007B67C
 * Callers:
 *     ?GetViewEventHandle@ComponentUIPlugin@@UEAAJIW4_CUI_VIEW_EVENT_TYPE@@PEAPEAX@Z @ 0x180011790 (-GetViewEventHandle@ComponentUIPlugin@@UEAAJIW4_CUI_VIEW_EVENT_TYPE@@PEAPEAX@Z.c)
 *     ?RegisterComponentForHost@ComponentUIPlugin@@UEAAJIII@Z @ 0x1800127D0 (-RegisterComponentForHost@ComponentUIPlugin@@UEAAJIII@Z.c)
 *     ?SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z @ 0x180012880 (-SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z.c)
 *     ?SetScreenBoundsComponent@ComponentUIPlugin@@UEAAJKIUtagRECT@@@Z @ 0x1800129B0 (-SetScreenBoundsComponent@ComponentUIPlugin@@UEAAJKIUtagRECT@@@Z.c)
 *     ?GetHostViewInstanceId@ComponentUIPlugin@@UEAAJIPEAI@Z @ 0x18007B370 (-GetHostViewInstanceId@ComponentUIPlugin@@UEAAJIPEAI@Z.c)
 *     ?InvokeBackNavigation@ComponentUIPlugin@@UEAAJKIPEAUIUnknown@@@Z @ 0x1801E84A0 (-InvokeBackNavigation@ComponentUIPlugin@@UEAAJKIPEAUIUnknown@@@Z.c)
 *     ?SetBoundsComponent@ComponentUIPlugin@@UEAAJKIMM@Z @ 0x1801E8D30 (-SetBoundsComponent@ComponentUIPlugin@@UEAAJKIMM@Z.c)
 *     ?SetComponentPointerActivationPolicy@ComponentUIPlugin@@UEAAJKII@Z @ 0x1801E8E60 (-SetComponentPointerActivationPolicy@ComponentUIPlugin@@UEAAJKII@Z.c)
 * Callees:
 *     StringVPrintfWorkerW @ 0x18007B778 (StringVPrintfWorkerW.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B7D4 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z @ 0x18007B9F0 (-AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z.c)
 *     ?get@?$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z @ 0x18007BADC (-get@-$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800FCAB0 (_alloca_probe.c)
 */

wil::details::static_lazy<CUITelemetry> *CUITelemetry::WatchCurrentThread(
        wil::details::static_lazy<CUITelemetry> *result,
        const char *contextName,
        const char *formatString,
        ...)
{
  CUITelemetry *v5; // rax
  unsigned __int64 *v6; // r8
  HANDLE ProcessHeap; // rax
  wchar_t message[2048]; // [rsp+30h] [rbp-2038h] BYREF
  wchar_t pszDest[2048]; // [rsp+1030h] [rbp-1038h] BYREF
  va_list va; // [rsp+2088h] [rbp+20h] BYREF

  va_start(va, formatString);
  v5 = wil::details::static_lazy<CUITelemetry>::get(
         result,
         lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
  *(_QWORD *)result->m_storage = contextName;
  result->m_storage[16] = 0;
  LODWORD(result->m_initOnce.Ptr) = 0;
  *(_QWORD *)&result->m_storage[8] = 0LL;
  *(_QWORD *)&result->m_storage[24] = 0LL;
  result[1].m_initOnce.Ptr = v5;
  *(_QWORD *)result[1].m_storage = 0LL;
  *(_DWORD *)&result[1].m_storage[8] = 0;
  *(_QWORD *)&result[1].m_storage[16] = result;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)&result->m_storage[24]);
  if ( formatString )
  {
    StringCchPrintfW(pszDest, 0x800uLL, L"%hs", formatString);
    StringVPrintfWorkerW(message, 0x800uLL, v6, pszDest, va);
  }
  else
  {
    message[0] = 0;
  }
  if ( result->m_storage[16] )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, *(LPVOID *)&result->m_storage[8]);
    result->m_storage[16] = 0;
  }
  *(_QWORD *)&result->m_storage[8] = 0LL;
  wil::details::StoredCallContextInfo::AssignMessage((wil::details::StoredCallContextInfo *)result, message);
  return result;
}
