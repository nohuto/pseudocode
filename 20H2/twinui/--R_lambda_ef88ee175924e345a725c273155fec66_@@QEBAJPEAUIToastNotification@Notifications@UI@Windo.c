/*
 * XREFs of ??R_lambda_ef88ee175924e345a725c273155fec66_@@QEBAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Z @ 0x180368710
 * Callers:
 *     ?Invoke@?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@AEAV_lambda_ef88ee175924e345a725c273155fec66_@@$0?0PEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVToastNotification@Notifications@UI@Windows@@PEAUIToastNotification@234@@Internal@Foundation@Windows@@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUIToastNotification@Notifications@UI@3@PEAUIInspectable@@@Z@Details@WRL@Microsoft@@UEAAJPEAUIToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Z @ 0x1803694C0 (-Invoke@-$DelegateInvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft_ea_1803694C0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801535E8 (WPP_SF_d.c)
 */

__int64 __fastcall _lambda_ef88ee175924e345a725c273155fec66_::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, IUnknown **),
        IUnknown *a3)
{
  HRESULT v3; // ebx
  LPVOID v4; // rbx
  LPVOID ppv; // [rsp+40h] [rbp+10h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, GUID *, IUnknown **); // [rsp+48h] [rbp+18h] BYREF
  IUnknown *pUnk; // [rsp+50h] [rbp+20h] BYREF

  pUnk = a3;
  v7 = a2;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(
         &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
         0LL,
         4u,
         &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
         &ppv);
  if ( v3 < 0 )
    goto LABEL_14;
  v7 = 0LL;
  v4 = ppv;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  v3 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v4 + 96LL))(
         v4,
         &SID_DevicesFlow,
         &GUID_f230b678_5fc3_49f4_94b4_afdc0ef9fa13,
         &v7);
  if ( v3 >= 0 )
  {
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    v3 = (**v7)(v7, &GUID_5b0d0ad4_9dcd_48c0_bfa0_7a407d50664d, &pUnk);
    if ( v3 >= 0 )
    {
      v3 = ((__int64 (__fastcall *)(IUnknown *, __int64))pUnk->__vftable[1].QueryInterface)(pUnk, 8LL);
      if ( v3 >= 0 )
        v3 = ((__int64 (__fastcall *)(IUnknown *, __int64))pUnk->__vftable[2].AddRef)(pUnk, 1LL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    if ( v3 >= 0 )
    {
      pUnk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      v3 = (**v7)(v7, &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20, &pUnk);
      if ( v3 >= 0 )
      {
        v3 = CoAllowSetForegroundWindow(pUnk, 0LL);
        if ( v3 >= 0 )
          v3 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))pUnk->__vftable[1].QueryInterface)(pUnk, 0LL, 0LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  if ( v3 < 0 )
  {
LABEL_14:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x30u,
        (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
        v3);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
