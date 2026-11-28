/*
 * XREFs of ?VirtualDesktopThumbnailWindowFilter_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@PEAUITabletModeController@@PEAUIVirtualDesktopNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BA94C
 * Callers:
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DC934 (-_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCo.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VVirtualDesktopThumbnailWindowFilter@@V1@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUITabletModeController@@AEAPEAUIVirtualDesktopNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUITabletModeController@@AEAPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800BAA04 (--$MakeAndInitialize@VVirtualDesktopThumbnailWindowFilter@@V1@AEAPEAUIVirtualDesktopManagerInter.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB6A4 (-InternalRelease@-$ComPtr@VVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopThumbnailWindowFilter_CreateInstance(
        IVirtualDesktopManagerInternal *pDesktopManager,
        ITabletModeController *pTabletModeController,
        IVirtualDesktopNotificationService *pDesktopNotifications,
        const _GUID *ppv,
        void **pDesktopManager_0)
{
  void **v5; // rdi
  HRESULT v6; // eax
  HRESULT v7; // ebx
  const _GUID *v8; // rcx
  const _GUID *v9; // rcx
  VirtualDesktopThumbnailWindowFilter *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+18h]
  IVirtualDesktopManagerInternal *v13; // [rsp+40h] [rbp+20h] BYREF
  ITabletModeController *v14; // [rsp+48h] [rbp+28h] BYREF
  IVirtualDesktopNotificationService *v15; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<VirtualDesktopThumbnailWindowFilter> spThis; // [rsp+58h] [rbp+38h] BYREF

  v15 = pDesktopNotifications;
  v14 = pTabletModeController;
  v13 = pDesktopManager;
  v5 = pDesktopManager_0;
  spThis.ptr_ = 0LL;
  *pDesktopManager_0 = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopThumbnailWindowFilter>::InternalRelease(&spThis);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopThumbnailWindowFilter,VirtualDesktopThumbnailWindowFilter,IVirtualDesktopManagerInternal * &,ITabletModeController * &,IVirtualDesktopNotificationService * &>(
         &spThis.ptr_,
         &v13,
         &v14,
         &v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x8Bu,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
      v6);
  }
  else
  {
    *v5 = 0LL;
    if ( InlineIsEqualGUID(&GUID_06ca7860_e1ab_427a_a38d_e9d32e6e3a97, &GUID_00000000_0000_0000_c000_000000000046) )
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
          0x8Cu,
          "shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
          v7);
        goto LABEL_6;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)*v5 + 8LL))(*v5);
  }
LABEL_6:
  Microsoft::WRL::ComPtr<VirtualDesktopThumbnailWindowFilter>::InternalRelease(&spThis);
  return (unsigned int)v7;
}
