/*
 * XREFs of ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x1801FB5B8
 * Callers:
 *     ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVEnterpriseChromeManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Z @ 0x1801FA860 (--$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImm.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z @ 0x18004C0F8 (--4-$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18005FDE8 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z @ 0x1801FA944 (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener_ea_1801FA944.c)
 *     ??$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z @ 0x1801FAA38 (--$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotifica.c)
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x1801FAF90 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 *     ?EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ @ 0x1801FB114 (-EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ.c)
 *     ?BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801FBD9C (-BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FE2A0 (-BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EnterpriseChromeManager::RuntimeClassInitialize(
        EnterpriseChromeManager *this,
        struct IApplicationViewCollection *a2,
        struct IImmersiveApplicationNotificationService *a3)
{
  char v6; // si
  int inited; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r8
  struct IBadgeWindow **v12; // r14
  const struct _GUID *v13; // rcx
  _QWORD *v14; // r12
  int v15; // eax
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v19; // [rsp+80h] [rbp+30h] BYREF
  __int64 v20; // [rsp+98h] [rbp+48h] BYREF

  v6 = 1;
  inited = CObjectWithThreadUseDetection::InitApartmentId((EnterpriseChromeManager *)((char *)this + 40));
  v8 = inited;
  if ( inited < 0 )
  {
    v9 = 77LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
      (const char *)(unsigned int)inited);
    goto LABEL_21;
  }
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  g_enterpriseChromeManager = this;
  Microsoft::WRL::ComPtr<ITabletModeController>::operator=((__int64 *)this + 46, (__int64)a2);
  inited = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),EnterpriseChromeManager *>(
             (__int64)this + 88,
             (__int64)a2,
             v10);
  v8 = inited;
  if ( inited < 0 )
  {
    v9 = 87LL;
    goto LABEL_11;
  }
  inited = SmartCookie::Register<IImmersiveApplicationNotificationService,long (IImmersiveApplicationNotificationService::*)(IImmersiveApplicationNotification *,unsigned long *),long (IImmersiveApplicationNotificationService::*)(unsigned long),EnterpriseChromeManager *>(
             (__int64)this + 216,
             (__int64)a3,
             v11);
  v8 = inited;
  if ( inited < 0 )
  {
    v9 = 93LL;
    goto LABEL_11;
  }
  v12 = (struct IBadgeWindow **)((char *)this + 384);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 48);
  inited = BadgeWindow_CreateInstance(v13, (void **)this + 48);
  v8 = inited;
  if ( inited < 0 )
  {
    v9 = 95LL;
    goto LABEL_11;
  }
  v14 = (_QWORD *)((char *)this + 376);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 47);
  inited = BadgeWindowController_CreateInstance(
             (struct IEnterpriseChromeManagerInternal *)(((unsigned __int64)this + 8) & -(__int64)(this != 0LL)),
             *v12,
             (const struct _GUID *)((char *)this + 8),
             (void **)this + 47);
  v8 = inited;
  if ( inited < 0 )
  {
    v9 = 96LL;
    goto LABEL_11;
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v15 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v14)(
          *v14,
          &GUID_b935835d_0976_4603_ab24_ba179a71642a,
          &v20);
  v8 = v15;
  if ( v15 >= 0 )
  {
    (*(void (__fastcall **)(struct IBadgeWindow *, __int64))(*(_QWORD *)*v12 + 136LL))(*v12, v20);
    v15 = EnterpriseChromeManager::EnsureEventHooks(this);
    v8 = v15;
    if ( v15 >= 0 )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      if ( (*(int (__fastcall **)(struct IApplicationViewCollection *, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &v19) >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v14 + 48LL))(*v14, v19);
      v6 = 0;
      v8 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      goto LABEL_20;
    }
    v16 = 102LL;
  }
  else
  {
    v16 = 99LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
    (const char *)(unsigned int)v15);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
LABEL_21:
  if ( v6 )
    EnterpriseChromeManager::Destroy(this);
  return v8;
}
