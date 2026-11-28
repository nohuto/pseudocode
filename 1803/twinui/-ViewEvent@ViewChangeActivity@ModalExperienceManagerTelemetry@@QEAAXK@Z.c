/*
 * XREFs of ?ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXK@Z @ 0x1802471C8
 * Callers:
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180249CB0 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     _TlgCreateSz @ 0x180020528 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18024C108 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ModalExperienceManagerTelemetry::ViewChangeActivity::ViewEvent(
        ModalExperienceManagerTelemetry::ViewChangeActivity *this,
        unsigned int a2)
{
  __int64 v2; // rbx
  const CHAR *v4; // rdx
  TraceLoggingHProvider v5; // r10
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v7[16]; // [rsp+58h] [rbp-20h] BYREF

  v2 = a2;
  if ( **(_DWORD **)(wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                       this,
                       lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)
                   + 8) > 5u )
  {
    if ( (unsigned int)v2 >= 4 )
      v4 = "Unknown";
    else
      v4 = `ModalExperienceManagerTelemetry::_GetViewEventName'::`2'::c_eventNames[v2];
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v7, v4);
    TlgWrite(v5, &unk_18048FABB, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
