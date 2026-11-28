/*
 * XREFs of ?EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1801FC6C4
 * Callers:
 *     ?s_CreateEnterpriseChromeManager@EnterpriseChromeServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z @ 0x1801FBA4C (-s_CreateEnterpriseChromeManager@EnterpriseChromeServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVEnterpriseChromeManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Z @ 0x1801FBD50 (--$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImm.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801FC408 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UIEnterpriseChromeMana.c)
 *     ?InternalRelease@?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1801FC8B8 (-InternalRelease@-$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager_CreateInstance(
        IApplicationViewCollection *viewCollection,
        IImmersiveApplicationNotificationService *notificationService,
        const _GUID *ppv,
        void **a4)
{
  int v5; // eax
  int CanCastTo; // ebx
  HRESULT v7; // r9d
  unsigned int v8; // edx
  const _GUID *v9; // rcx
  bool *v10; // r9
  EnterpriseChromeManager *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  IApplicationViewCollection *v14; // [rsp+40h] [rbp+8h] BYREF
  IImmersiveApplicationNotificationService *v15; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<EnterpriseChromeManager> obj; // [rsp+50h] [rbp+18h] BYREF

  v15 = notificationService;
  v14 = viewCollection;
  *a4 = 0LL;
  obj.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(&obj);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<EnterpriseChromeManager,EnterpriseChromeManager,IApplicationViewCollection * &,IImmersiveApplicationNotificationService * &>(
         &obj.ptr_,
         &v14,
         &v15);
  CanCastTo = v5;
  if ( v5 < 0 )
  {
    v7 = v5;
    v8 = 296;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
      v7);
    goto LABEL_10;
  }
  *a4 = 0LL;
  if ( InlineIsEqualGUID(&GUID_4ea5c164_584a_4ba9_b420_86aa52d1c92f, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    ptr = obj.ptr_;
    *a4 = obj.ptr_;
    ptr->AddRef(ptr);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IEnterpriseChromeManager,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>::CanCastTo(
                  obj.ptr_,
                  v9,
                  a4,
                  v10);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
  }
  if ( CanCastTo < 0 )
  {
    v7 = CanCastTo;
    v8 = 297;
    goto LABEL_9;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(&obj);
  return (unsigned int)CanCastTo;
}
