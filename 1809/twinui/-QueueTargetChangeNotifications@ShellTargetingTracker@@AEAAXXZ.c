/*
 * XREFs of ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x18003AD30
 * Callers:
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180007854 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x1800108D0 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18003B740 (-OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x180028F58 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180032DC0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x18003B01C (-RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIGITCookieObject.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003C4C8 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x18009CF75 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x18009CFA5 (AcquireSRWLockShared_0.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800B1860 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F0C68 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall ShellTargetingTracker::QueueTargetChangeNotifications(ShellTargetingTracker *this)
{
  int v2; // r12d
  __int64 v3; // rdi
  Microsoft::WRL::FtmBase *v4; // rax
  Microsoft::WRL::FtmBase *v5; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v6; // rcx
  int v7; // r14d
  __int64 v8; // r14
  __int64 v9; // r15
  unsigned int v10; // ebp
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  _QWORD *v13; // rsi
  __int64 v14; // rcx
  char v15; // [rsp+30h] [rbp-68h] BYREF
  char v16; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v18; // [rsp+A0h] [rbp+8h] BYREF
  Microsoft::WRL::FtmBase *v19; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+18h] BYREF
  Microsoft::WRL::FtmBase *v21; // [rsp+B8h] [rbp+20h] BYREF

  v2 = *((_DWORD *)this + 76);
  v3 = 0LL;
  v20 = 0LL;
  if ( v2 == 1 )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v20, (char *)this + 296);
    v3 = v20;
  }
  v18 = 0LL;
  AcquireSRWLockShared_0((PSRWLOCK)this + 26);
  v18 = 0LL;
  v4 = (Microsoft::WRL::FtmBase *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v4;
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::FtmBase::FtmBase(v4);
    ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((Microsoft::WRL::FtmBase *)((char *)v5 + 32));
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v5 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_DWORD *)v5 + 11) = 1;
    if ( v6 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 8LL))(v6);
    v21 = v5;
    *(_QWORD *)v5 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v19 = 0LL;
    *((_QWORD *)v5 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 8) = 0LL;
    *((_QWORD *)v5 + 9) = 0LL;
    v7 = CGITCallbackArray::RuntimeClassInitialize(v5, (char *)this + 216);
    if ( v7 < 0 )
    {
      Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v21);
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v19);
    }
    else
    {
      v7 = (**(__int64 (__fastcall ***)(Microsoft::WRL::FtmBase *, GUID *, __int64 *))v5)(
             v5,
             &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
             &v18);
      if ( v5 )
        (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v19);
    v7 = -2147024882;
  }
  ReleaseSRWLockShared_0((PSRWLOCK)this + 26);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x100,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (const char *)(unsigned int)v7);
  }
  else
  {
    v8 = v18;
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
    v9 = v3;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    v10 = *((_DWORD *)this + 49);
    v11 = 0LL;
    v12 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( v12 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v12);
      v13[2] = 0LL;
      if ( v13 + 2 != (_QWORD *)&v15 )
      {
        v13[2] = v8;
        v8 = 0LL;
      }
      *((_DWORD *)v13 + 6) = v2;
      v13[4] = 0LL;
      if ( v13 + 4 != (_QWORD *)&v16 )
      {
        v13[4] = v3;
        v9 = 0LL;
      }
      v11 = v13;
      *v13 = &off_18044B8D0;
    }
    SHTaskPoolQueueTask(3LL, 2LL, v10);
    if ( v11 )
      (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v14 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
