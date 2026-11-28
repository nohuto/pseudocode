/*
 * XREFs of ?MultitaskingData_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BA490
 * Callers:
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DC934 (-_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCo.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VMultitaskingData@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopPinnedApps@@AEAPEAUIVirtualDesktopNotificationService@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUISnapServiceProvider@@AEAPEAUIApplicationViewIconLoader@@@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingData@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopPinnedApps@@AEAPEAUIVirtualDesktopNotificationService@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUISnapServiceProvider@@AEAPEAUIApplicationViewIconLoader@@@Z @ 0x1800BA57C (--$MakeAndInitialize@VMultitaskingData@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicatio.c)
 *     ?InternalRelease@?$ComPtr@VMultitaskingData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB920 (-InternalRelease@-$ComPtr@VMultitaskingData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingData_CreateInstance(
        IApplicationViewCollection *pViewCollection,
        IApplicationViewVisibilityDebouncedNotificationService *pViewNotifications,
        IVirtualDesktopThumbnailWindowFilter *pVirtualDesktopThumbnailWindowFilter,
        IVirtualDesktopManagerInternal *pVirtualDesktopManager,
        IVirtualDesktopPinnedApps *pVirtualDesktopPinnedApps,
        IVirtualDesktopNotificationService *pVirtualDesktopNotifications,
        IImmersiveSettingsCache *pSettingsCache,
        ISnapServiceProvider *pSnapServiceProvider,
        IApplicationViewIconLoader *pIconLoader,
        const _GUID *ppv,
        void **spThis)
{
  void **v11; // rdi
  HRESULT v12; // eax
  HRESULT v13; // ebx
  const _GUID *v14; // rcx
  void **v15; // rcx
  void **v17; // rcx
  void *retaddr; // [rsp+68h] [rbp+18h]
  IApplicationViewCollection *v19; // [rsp+70h] [rbp+20h] BYREF
  IApplicationViewVisibilityDebouncedNotificationService *v20; // [rsp+78h] [rbp+28h] BYREF
  IVirtualDesktopThumbnailWindowFilter *v21; // [rsp+80h] [rbp+30h] BYREF
  IVirtualDesktopManagerInternal *v22; // [rsp+88h] [rbp+38h] BYREF

  v22 = pVirtualDesktopManager;
  v21 = pVirtualDesktopThumbnailWindowFilter;
  v20 = pViewNotifications;
  v19 = pViewCollection;
  v11 = spThis;
  spThis = 0LL;
  *v11 = 0LL;
  Microsoft::WRL::ComPtr<MultitaskingData>::InternalRelease((Microsoft::WRL::ComPtr<MultitaskingData> *)&spThis);
  v12 = Microsoft::WRL::Details::MakeAndInitialize<MultitaskingData,MultitaskingData,IApplicationViewCollection * &,IApplicationViewVisibilityDebouncedNotificationService * &,IVirtualDesktopThumbnailWindowFilter * &,IVirtualDesktopManagerInternal * &,IVirtualDesktopPinnedApps * &,IVirtualDesktopNotificationService * &,IImmersiveSettingsCache * &,ISnapServiceProvider * &,IApplicationViewIconLoader * &>(
          (MultitaskingData **)&spThis,
          &v19,
          &v20,
          &v21,
          &v22,
          &pVirtualDesktopPinnedApps,
          &pVirtualDesktopNotifications,
          &pSettingsCache,
          &pSnapServiceProvider,
          &pIconLoader);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xACu,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingdata.cpp",
      v12);
  }
  else
  {
    *v11 = 0LL;
    if ( InlineIsEqualGUID(&GUID_992fd7b2_d760_49b8_ad16_359613ec2ae2, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v17 = spThis;
      *v11 = spThis;
      (*((void (__fastcall **)(void **))*v17 + 1))(v17);
      v13 = 0;
    }
    else if ( InlineIsEqualGUID(v14, v14) )
    {
      v15 = spThis;
      v13 = 0;
      *v11 = spThis;
      (*((void (__fastcall **)(void **))*v15 + 1))(v15);
    }
    else
    {
      v13 = -2147467262;
    }
    if ( v13 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xAEu,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingdata.cpp",
        v13);
  }
  Microsoft::WRL::ComPtr<MultitaskingData>::InternalRelease((Microsoft::WRL::ComPtr<MultitaskingData> *)&spThis);
  return (unsigned int)v13;
}
