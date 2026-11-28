/*
 * XREFs of ??$ReadyForPresentation@AEAIAEAE@WindowReadyForPresentation@CUITelemetry@@QEAAXAEAIAEAE@Z @ 0x18017EE40
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180184720 (-_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewM.c)
 * Callees:
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z @ 0x18006A6C0 (-get@-$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

int __fastcall CUITelemetry::WindowReadyForPresentation::ReadyForPresentation<unsigned int &,unsigned char &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v6; // rax
  const struct _TlgProvider_t *v7; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v10; // [rsp+50h] [rbp-38h]
  int v11; // [rsp+58h] [rbp-30h]
  int v12; // [rsp+5Ch] [rbp-2Ch]
  __int64 v13; // [rsp+60h] [rbp-28h]
  int v14; // [rsp+68h] [rbp-20h]
  int v15; // [rsp+6Ch] [rbp-1Ch]

  v6 = wil::details::static_lazy<CUITelemetry>::get(
         a1,
         (void (__cdecl *)())lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
  v7 = (const struct _TlgProvider_t *)v6[1];
  if ( *(_DWORD *)v7 > 5u )
  {
    v12 = 0;
    v15 = 0;
    v11 = 4;
    v10 = a2;
    v13 = a3;
    v14 = 1;
    LODWORD(v6) = TlgWrite(
                    v7,
                    &unk_1804DDB4D,
                    (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                    0LL,
                    4u,
                    (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v6;
}
