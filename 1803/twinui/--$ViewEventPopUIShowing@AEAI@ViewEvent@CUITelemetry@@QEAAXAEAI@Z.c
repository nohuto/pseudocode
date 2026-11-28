/*
 * XREFs of ??$ViewEventPopUIShowing@AEAI@ViewEvent@CUITelemetry@@QEAAXAEAI@Z @ 0x18012E03C
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18000C800 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

TLG_STATUS __fastcall CUITelemetry::ViewEvent::ViewEventPopUIShowing<unsigned int &>(__int64 a1, __int64 a2)
{
  void *v4; // r8
  TLG_STATUS result; // eax
  const struct _TlgProvider_t *v6; // rcx
  BOOL v7; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v8; // [rsp+38h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v8 = 0LL;
  if ( InitOnceBeginInitialize(&`CUITelemetry::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v8) && v7 )
  {
    v8 = qword_18055B090;
    qword_18055B090[0] = &TabletModeControllerTelemetry::`vftable';
    qword_18055B0A8 = (struct _TlgProvider_t *)&`CUITelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055B090, qword_18055B0A8, v4);
    InitOnceComplete(&`CUITelemetry::Instance'::`2'::wrapper, 0, qword_18055B090);
  }
  result = (int)v8;
  v6 = (const struct _TlgProvider_t *)v8[1];
  if ( *(_DWORD *)v6 > 5u )
  {
    v12 = 0;
    v10 = a2;
    v11 = 4;
    return TlgWrite(v6, &unk_180486AD5, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
