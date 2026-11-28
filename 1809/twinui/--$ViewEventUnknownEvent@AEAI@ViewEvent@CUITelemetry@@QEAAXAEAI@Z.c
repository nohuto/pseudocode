/*
 * XREFs of ??$ViewEventUnknownEvent@AEAI@ViewEvent@CUITelemetry@@QEAAXAEAI@Z @ 0x18017F0A4
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1801849C0 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 * Callees:
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z @ 0x18006A6C0 (-get@-$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

int __fastcall CUITelemetry::ViewEvent::ViewEventUnknownEvent<unsigned int &>(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]

  v4 = wil::details::static_lazy<CUITelemetry>::get(
         a1,
         (void (__cdecl *)())lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
  v5 = (const struct _TlgProvider_t *)v4[1];
  if ( *(_DWORD *)v5 > 5u )
  {
    v10 = 0;
    v8 = a2;
    v9 = 4;
    LODWORD(v4) = TlgWrite(
                    v5,
                    &unk_1804DDB1A,
                    (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                    0LL,
                    3u,
                    (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v4;
}
