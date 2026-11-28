/*
 * XREFs of ?SwitchItemCollection_CreateInstance@@YAJPEAUISwitchItemFactory@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BBE58
 * Callers:
 *     ?RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@@Z @ 0x1800BBB64 (-RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationV.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VSwitchItemCollection@@V1@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemCollection@@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1800BA67C (--$MakeAndInitialize@VSwitchItemCollection@@V1@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationVie.c)
 *     ?InternalRelease@?$ComPtr@VSwitchItemCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BBE38 (-InternalRelease@-$ComPtr@VSwitchItemCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemCollection_CreateInstance(
        ISwitchItemFactory *pSwitchItemFactory,
        IApplicationViewCollection *pViewCollection,
        IApplicationViewVisibilityDebouncedNotificationService *pViewNotifications,
        const _GUID *ppv,
        void **pSwitchItemFactory_0)
{
  void **v5; // rdi
  HRESULT v6; // eax
  HRESULT v7; // ebx
  const _GUID *v8; // rcx
  const _GUID *v9; // rcx
  const _GUID *v11; // rcx
  void *v12; // r8
  __int64 v13; // r8
  SwitchItemCollection *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+18h]
  ISwitchItemFactory *v16; // [rsp+40h] [rbp+20h] BYREF
  IApplicationViewCollection *v17; // [rsp+48h] [rbp+28h] BYREF
  IApplicationViewVisibilityDebouncedNotificationService *v18; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<SwitchItemCollection> spThis; // [rsp+58h] [rbp+38h] BYREF

  v18 = pViewNotifications;
  v17 = pViewCollection;
  v16 = pSwitchItemFactory;
  v5 = pSwitchItemFactory_0;
  spThis.ptr_ = 0LL;
  *pSwitchItemFactory_0 = 0LL;
  Microsoft::WRL::ComPtr<SwitchItemCollection>::InternalRelease(&spThis);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<SwitchItemCollection,SwitchItemCollection,ISwitchItemFactory * &,IApplicationViewCollection * &,IApplicationViewVisibilityDebouncedNotificationService * &>(
         &spThis.ptr_,
         &v16,
         &v17,
         &v18);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xEFu,
      "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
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
    goto LABEL_5;
  }
  if ( InlineIsEqualGUID(v9, &GUID_727f9e97_76ee_497b_a942_b6371328485c) )
  {
    *v5 = v12;
LABEL_13:
    v7 = 0;
    goto LABEL_7;
  }
  if ( InlineIsEqualGUID(v11, &GUID_ab2611a6_5a19_4261_a11a_5f77866165e6) )
  {
    *v5 = (void *)(v13 + 8);
    goto LABEL_13;
  }
  v7 = -2147467262;
LABEL_7:
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xF0u,
      "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      v7);
    goto LABEL_6;
  }
LABEL_5:
  (*(void (__fastcall **)(void *))(*(_QWORD *)*v5 + 8LL))(*v5);
LABEL_6:
  Microsoft::WRL::ComPtr<SwitchItemCollection>::InternalRelease(&spThis);
  return (unsigned int)v7;
}
