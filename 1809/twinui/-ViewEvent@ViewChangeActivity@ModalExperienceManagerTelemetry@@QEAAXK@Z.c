/*
 * XREFs of ?ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXK@Z @ 0x1802B4ABC
 * Callers:
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802B72A0 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18007B848 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall ModalExperienceManagerTelemetry::ViewChangeActivity::ViewEvent(
        ModalExperienceManagerTelemetry::ViewChangeActivity *this,
        unsigned int a2)
{
  __int64 v2; // rbx
  const CHAR *v4; // rdx
  TraceLoggingHProvider v5; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[16]; // [rsp+50h] [rbp-28h] BYREF

  v2 = a2;
  if ( *(_DWORD *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                    (__int64)this,
                    (void (__cdecl *)())lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)[1] > 5u )
  {
    if ( (unsigned int)v2 >= 4 )
      v4 = "Unknown";
    else
      v4 = `ModalExperienceManagerTelemetry::_GetViewEventName'::`2'::c_eventNames[v2];
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v7, v4);
    TlgWrite(v5, &unk_1804E6AB2, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
