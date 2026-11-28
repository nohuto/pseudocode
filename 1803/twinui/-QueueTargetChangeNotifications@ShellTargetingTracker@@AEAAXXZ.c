/*
 * XREFs of ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180023790
 * Callers:
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x180015190 (-UnregisterContract@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x180015340 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180023A60 (-OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180093CC4 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001CD18 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIObjectArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180022040 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIObjectArray@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002DBE0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18002DBE0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002DC80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObj.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002F700 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x18002FB2C (-RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIGITCookieObject.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032178 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800582AB (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800582C9 (AcquireSRWLockShared_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800967C8 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x180096870 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall ShellTargetingTracker::QueueTargetChangeNotifications(ShellTargetingTracker *this)
{
  int v2; // r12d
  __int64 v3; // rdi
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  int v6; // ebp
  __int64 (__fastcall *v7)(_DWORD *, GUID *, __int64 *); // rax
  int v8; // eax
  void (__fastcall *v9)(_DWORD *); // rax
  __int64 v10; // r14
  __int64 v11; // r15
  unsigned int v12; // ebp
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // rsi
  void (__fastcall *v16)(_QWORD *); // rax
  __int64 v17; // rcx
  int v18; // [rsp+20h] [rbp-68h]
  char v19; // [rsp+30h] [rbp-58h] BYREF
  char v20; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v22; // [rsp+90h] [rbp+8h] BYREF
  _DWORD *v23; // [rsp+98h] [rbp+10h] BYREF
  _DWORD *v24; // [rsp+A0h] [rbp+18h] BYREF

  v2 = *((_DWORD *)this + 76);
  v3 = 0LL;
  v23 = 0LL;
  if ( v2 == 1 )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v23, (_QWORD *)this + 37);
    v3 = (__int64)v23;
  }
  v22 = 0LL;
  AcquireSRWLockShared_0((PSRWLOCK)this + 26);
  v22 = 0LL;
  v4 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v23 = v4;
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>(v4);
    v24 = v5;
    *(_QWORD *)v5 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v23 = 0LL;
    *((_QWORD *)v5 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 8) = 0LL;
    *((_QWORD *)v5 + 9) = 0LL;
    v6 = CGITCallbackArray::RuntimeClassInitialize(v5, (char *)this + 216);
    if ( v6 < 0 )
    {
      Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v24);
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v23);
    }
    else
    {
      v7 = **(__int64 (__fastcall ***)(_DWORD *, GUID *, __int64 *))v5;
      if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface )
        v8 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::QueryInterface(
               v5,
               &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               &v22);
      else
        v8 = v7(v5, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v22);
      v6 = v8;
      if ( v5 )
      {
        v9 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v5 + 16LL);
        if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release(v5);
        else
          v9(v5);
      }
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v23);
    v6 = -2147024882;
  }
  ReleaseSRWLockShared_0((PSRWLOCK)this + 26);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x100,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (const char *)(unsigned int)v6,
      v18);
  }
  else
  {
    v10 = v22;
    if ( v22 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
    v11 = v3;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    v12 = *((_DWORD *)this + 49);
    v13 = 0LL;
    v14 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = v14;
    if ( v14 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v14);
      *v15 = &off_1803FA180;
      v15[2] = 0LL;
      if ( v15 + 2 != (_QWORD *)&v19 )
      {
        v15[2] = v10;
        v10 = 0LL;
      }
      *((_DWORD *)v15 + 6) = v2;
      v15[4] = 0LL;
      if ( v15 + 4 != (_QWORD *)&v20 )
      {
        v15[4] = v3;
        v11 = 0LL;
      }
      v13 = v15;
    }
    Windows::Internal::ComTaskPool::RunTask(3LL, 2LL, v12);
    if ( v13 )
    {
      v16 = *(void (__fastcall **)(_QWORD *))(*v13 + 16LL);
      if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v13);
      else
        v16(v13);
    }
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v17 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
