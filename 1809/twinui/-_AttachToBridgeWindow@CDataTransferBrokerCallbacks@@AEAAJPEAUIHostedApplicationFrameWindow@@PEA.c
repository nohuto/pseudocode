/*
 * XREFs of ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEAUIPopupWindow@@@Z @ 0x18036B32C
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x180369340 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800522EC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x18005638C (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qd @ 0x18036BE7C (WPP_SF_qd.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_AttachToBridgeWindow(
        CDataTransferBrokerCallbacks *this,
        struct IHostedApplicationFrameWindow *a2,
        IUnknown *a3)
{
  __int64 *v6; // rax
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+38h] BYREF

  v10 = 0LL;
  punk = (IUnknown *)&v10;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&punk);
  v7 = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
         (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
         v6);
  if ( v7 >= 0 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    v7 = (**(__int64 (__fastcall ***)(struct IHostedApplicationFrameWindow *, GUID *, IUnknown **))a2)(
           a2,
           &GUID_95fcc048_4723_43dc_a407_f8ea1f20e9ed,
           &punk);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->__vftable[5].AddRef)(punk, v10);
      if ( v7 >= 0 )
      {
        v9 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        v7 = (**(__int64 (__fastcall ***)(struct IHostedApplicationFrameWindow *, GUID *, __int64 *))a2)(
               a2,
               &GUID_b53e8611_37c6_47ad_8744_b85076e475d6,
               &v9);
        if ( v7 >= 0 )
        {
          v11 = 0LL;
          v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, &v11);
          if ( v7 >= 0 )
          {
            v7 = ((__int64 (__fastcall *)(IUnknown *, __int64))a3->__vftable[14].AddRef)(a3, v11);
            if ( v7 >= 0 )
            {
              IUnknown_SetSite(punk, a3);
              ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))punk->__vftable[4].AddRef)(punk, 0LL, 0LL);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 12), 12LL, &WPP_30fa89811ef03a035e04d37c30c73b53_Traceguids, this, v7);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v10);
  return (unsigned int)v7;
}
