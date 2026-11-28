/*
 * XREFs of s_RegisterClassObjectThread @ 0x1800702B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1800470B4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800470D8 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180073994 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?9V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@V?$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@01@$$T@Z @ 0x1800B0F94 (--$-9V-$SimpleClassFactory@VTabletModeToast@@$0A@@WRL@Microsoft@@@WRL@Microsoft@@YA_NAEBV-$ComPt.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800B1860 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall s_RegisterClassObjectThread(LPVOID a1)
{
  unsigned __int32 v1; // edi
  IUnknown *v2; // rax
  IUnknown *v3; // rbx
  HRESULT v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IUnknown *v8; // [rsp+48h] [rbp+10h] BYREF
  IUnknown *v9; // [rsp+50h] [rbp+18h] BYREF
  RTL_SRWLOCK *v10; // [rsp+58h] [rbp+20h] BYREF

  wil::srwlock::lock_exclusive(&g_toastFactoryLock, &v10);
  v1 = 0;
  if ( !(unsigned __int8)Microsoft::WRL::operator!=<Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>>()
    || !g_toastFactoryCookie )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&g_toastFactory);
    g_toastFactory = 0LL;
    v2 = (IUnknown *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v2;
    v3 = v2;
    if ( v2 )
    {
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(v2);
      v9 = v3;
      v3->__vftable = (IUnknown_vtbl *)&Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>::`vftable';
      v8 = 0LL;
      ((void (__fastcall *)(IUnknown *))*(&Microsoft::WRL::SimpleClassFactory<TabletModeToast,0>::`vftable' + 1))(v3);
      g_toastFactory = v3;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v9);
      v4 = 0;
    }
    else
    {
      v4 = -2147024882;
    }
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v8);
    if ( v4 >= 0 )
    {
      v4 = CoRegisterClassObject(
             &GUID_f66beaea_8ad0_42fc_92a3_afb1a0b30e15,
             g_toastFactory,
             4u,
             1u,
             &g_toastFactoryCookie);
      if ( v4 >= 0 )
      {
LABEL_11:
        v1 = v4;
        goto LABEL_12;
      }
      v5 = 424LL;
    }
    else
    {
      v5 = 417LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_11;
  }
LABEL_12:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v10);
  return v1;
}
