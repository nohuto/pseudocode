/*
 * XREFs of ??$MakeAndInitialize@VTabletModeToast@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803F449C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F4E50 (-CreateInstance@-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AE.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x18039F728 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0TabletModeToast@@QEAA@XZ @ 0x1803F45EC (--0TabletModeToast@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEAAXPEAVTabletModeToast@@@Z @ 0x1803F4DAC (-Attach@-$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEAAXPEAVTabletModeToast@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UINotificationActivationCallback@@UIWpnToastFeedback@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803F4DE0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UINotificationActivati.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModeToast,IUnknown,>(IUnknown **result)
{
  TabletModeToast *v2; // rax
  int CanCastTo; // ebx
  TabletModeToast *v4; // rax
  BOOL IsEqualGUID; // eax
  const _GUID *v6; // rdx
  bool *v7; // r9
  TabletModeToast *ptr; // rcx
  Microsoft::WRL::ComPtr<TabletModeToast> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v2 = (TabletModeToast *)operator new(0x40uLL, &std::nothrow);
  if ( v2 )
  {
    TabletModeToast::TabletModeToast(v2);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<TabletModeToast>::Attach(&object, v4);
    *result = 0LL;
    IsEqualGUID = InlineIsEqualGUID(
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &GUID_00000000_0000_0000_c000_000000000046);
    ptr = object.ptr_;
    if ( IsEqualGUID )
    {
      *result = object.ptr_;
      ptr->AddRef(ptr);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,INotificationActivationCallback,IWpnToastFeedback,Microsoft::WRL::FtmBase>::CanCastTo(
                    object.ptr_,
                    v6,
                    (void **)result,
                    v7);
      if ( CanCastTo >= 0 )
        (*result)->AddRef(*result);
    }
    Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
