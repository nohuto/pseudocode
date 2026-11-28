/*
 * XREFs of ?VirtualDesktopItemCollection_CreateInstance@@YAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BBF18
 * Callers:
 *     ?_InitializeVirtualDesktopComponents@MultitaskingData@@AEAAJPEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800BBD84 (-_InitializeVirtualDesktopComponents@MultitaskingData@@AEAAJPEAUIVirtualDesktopManagerInternal@@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VVirtualDesktopItemCollection@@V1@AEAPEAUIVirtualDesktopItemFactory@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopItemCollection@@AEAPEAUIVirtualDesktopItemFactory@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800BA71C (--$MakeAndInitialize@VVirtualDesktopItemCollection@@V1@AEAPEAUIVirtualDesktopItemFactory@@AEAPEA.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopItemCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BC178 (-InternalRelease@-$ComPtr@VVirtualDesktopItemCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopItemCollection_CreateInstance(
        IVirtualDesktopItemFactory *pVirtualDesktopItemFactory,
        IVirtualDesktopManagerInternal *pVirtualDesktopManager,
        IVirtualDesktopNotificationService *pVirtualDesktopNotifications,
        const _GUID *ppv,
        void **pVirtualDesktopItemFactory_0)
{
  void **v5; // rdi
  HRESULT v6; // eax
  HRESULT v7; // ebx
  const _GUID *v8; // rcx
  const _GUID *v9; // rcx
  VirtualDesktopItemCollection *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+18h]
  IVirtualDesktopItemFactory *v13; // [rsp+40h] [rbp+20h] BYREF
  IVirtualDesktopManagerInternal *v14; // [rsp+48h] [rbp+28h] BYREF
  IVirtualDesktopNotificationService *v15; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<VirtualDesktopItemCollection> spThis; // [rsp+58h] [rbp+38h] BYREF

  v15 = pVirtualDesktopNotifications;
  v14 = pVirtualDesktopManager;
  v13 = pVirtualDesktopItemFactory;
  v5 = pVirtualDesktopItemFactory_0;
  spThis.ptr_ = 0LL;
  *pVirtualDesktopItemFactory_0 = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopItemCollection>::InternalRelease(&spThis);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopItemCollection,VirtualDesktopItemCollection,IVirtualDesktopItemFactory * &,IVirtualDesktopManagerInternal * &,IVirtualDesktopNotificationService * &>(
         &spThis.ptr_,
         &v13,
         &v14,
         &v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xA3u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
      v6);
    goto LABEL_6;
  }
  *v5 = 0LL;
  if ( InlineIsEqualGUID(&GUID_e75e99cc_8d45_406e_9a90_c6f3656ea2fd, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    ptr = spThis.ptr_;
    *v5 = spThis.ptr_;
    ptr->AddRef(ptr);
    v7 = 0;
    goto LABEL_6;
  }
  if ( InlineIsEqualGUID(v8, v8) )
  {
    v7 = 0;
    *v5 = spThis.ptr_;
  }
  else
  {
    if ( InlineIsEqualGUID(v9, &GUID_c179334c_4295_40d3_bea1_c654d965605a) )
    {
      *v5 = &spThis.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,VirtualDesktopNotificationBase<IVirtualDesktopNotification> >;
      v7 = 0;
    }
    else
    {
      v7 = -2147467262;
    }
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xA4u,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
        v7);
      goto LABEL_6;
    }
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)*v5 + 8LL))(*v5);
LABEL_6:
  Microsoft::WRL::ComPtr<VirtualDesktopItemCollection>::InternalRelease(&spThis);
  return (unsigned int)v7;
}
