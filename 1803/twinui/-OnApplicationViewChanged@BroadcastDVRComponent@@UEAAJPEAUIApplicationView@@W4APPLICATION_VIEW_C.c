/*
 * XREFs of ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800316D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x180023FC0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E080 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Implements@U-$.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002EA20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002F700 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x180032EDC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBroadcastDVRComponent@@UIBroadcastDVRCommand@@VCImmersiveShellComponentWithGITSite@@UIImmersiveApplicationNotification@@UIApplicationViewChangeListener@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookNotification@@UIGameBarWatchDogCallback@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180093B80 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Im_ea_180093B80.c)
 *     ?PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ @ 0x18009607C (-PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall BroadcastDVRComponent::OnApplicationViewChanged(__int64 a1, __int64 a2, unsigned int a3)
{
  bool v6; // di
  int v7; // eax
  __int64 v8; // r15
  void (__fastcall *v9)(__int64); // rax
  __int64 v10; // rcx
  __int64 v11; // r13
  void (__fastcall *v12)(__int64); // rax
  __int64 v13; // rcx
  void *v14; // rdi
  volatile int *v15; // rdx
  _DWORD *v16; // rbx
  _DWORD *v17; // rax
  int Error; // esi
  struct Windows::Internal::ComTaskPool::TaskData *v19; // rcx
  HMODULE *v20; // rbx
  unsigned int (__fastcall *v21)(__int64, volatile int *); // rax
  __int64 (__fastcall *v22)(__int64, volatile int *); // rax
  HWND ForegroundWindow; // r15
  __int64 v25; // rcx
  __int64 (__fastcall *v26)(__int64, volatile int *); // rax
  Windows::Internal::ComTaskPool::TaskData *v27; // rax
  __int64 v28; // [rsp+48h] [rbp-59h] BYREF
  HANDLE hObject; // [rsp+50h] [rbp-51h]
  unsigned int v30; // [rsp+58h] [rbp-49h]
  HMODULE *v31; // [rsp+60h] [rbp-41h] BYREF
  Windows::Internal::ComTaskPool::TaskData *v32[2]; // [rsp+68h] [rbp-39h] BYREF
  HWND v33; // [rsp+78h] [rbp-29h] BYREF
  __int64 v34; // [rsp+80h] [rbp-21h]
  __int64 v35; // [rsp+88h] [rbp-19h] BYREF
  unsigned int v36; // [rsp+90h] [rbp-11h]
  __int64 v37; // [rsp+98h] [rbp-9h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-1h]
  void *v39; // [rsp+A8h] [rbp+7h]
  __int64 v40; // [rsp+B0h] [rbp+Fh]
  __int64 v41; // [rsp+B8h] [rbp+17h]
  __int64 v42; // [rsp+C0h] [rbp+1Fh]
  __int64 v43; // [rsp+C8h] [rbp+27h]
  __int64 v44; // [rsp+D0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  int v46; // [rsp+108h] [rbp+67h] BYREF

  v42 = -2LL;
  v6 = 0;
  if ( !*(_BYTE *)(a1 + 328) )
    return 0LL;
  if ( !a3 )
  {
    v33 = 0LL;
    v46 = 0;
    v38 = a2;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v28 = 0LL;
    ForegroundWindow = GetForegroundWindow();
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 216LL))(a2, &v46);
    if ( v46
      && IsWindowVisible(ForegroundWindow)
      && (**(int (__fastcall ***)(__int64, GUID *, __int64 *))a2)(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v28) >= 0
      && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v28 + 24LL))(v28, &v33) >= 0 )
    {
      v6 = ForegroundWindow == v33;
    }
    v25 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    v38 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
    if ( v6 )
      goto LABEL_5;
    return 0LL;
  }
  if ( a3 > 9 )
    return 0LL;
  v7 = 644;
  if ( !_bittest(&v7, a3) )
    return 0LL;
LABEL_5:
  v8 = a1 - 128;
  v41 = a1 - 128;
  if ( a1 != 128 )
  {
    v9 = *(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL);
    v10 = a1 - 128;
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::AddRef(v10);
    else
      v9(v10);
  }
  v40 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v34 = a2;
  v35 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v36 = a3;
  v11 = a1 - 128;
  v37 = a1 - 128;
  if ( a1 != 128 )
  {
    v12 = *(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL);
    v13 = a1 - 128;
    if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::AddRef(v13);
    else
      v12(v13);
  }
  v30 = *(_DWORD *)(a1 + 132);
  v14 = 0LL;
  v43 = 0LL;
  v16 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = 0LL;
  if ( v16 )
  {
    *(_QWORD *)v16 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
    v16[3] = 1;
    *(_QWORD *)v16 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v16 = &off_1803FA4F8;
    *((_QWORD *)v16 + 2) = 0LL;
    if ( v16 + 4 != (_DWORD *)&v35 )
    {
      *((_QWORD *)v16 + 2) = a2;
      v34 = 0LL;
      v35 = 0LL;
    }
    v16[6] = a3;
    *((_QWORD *)v16 + 4) = 0LL;
    if ( v16 + 8 != (_DWORD *)&v37 )
    {
      *((_QWORD *)v16 + 4) = v8;
      v11 = 0LL;
      v37 = 0LL;
    }
    v14 = v16;
    v17 = v16;
  }
  v39 = v14;
  if ( v17 )
  {
    v44 = 0LL;
    hObject = 0LL;
    v31 = 0LL;
    *(_OWORD *)v32 = 0LL;
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    Error = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock((HMODULE)hObject, 0, 2u, v30, v14, v32, &v31);
    ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    v19 = v32[0];
    if ( v32[0] )
    {
      v32[0] = *((Windows::Internal::ComTaskPool::TaskData **)v32[0] + 3);
      *((_QWORD *)v19 + 3) = 0LL;
      v27 = v32[1];
      if ( v32[1] == v19 )
        v27 = 0LL;
      for ( v32[1] = v27;
            v19;
            v19 = Windows::Internal::ComTaskPool::TaskList::PopFront((Windows::Internal::ComTaskPool::TaskList *)v32) )
      {
        Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v19, (unsigned int)v15);
      }
    }
    v20 = v31;
    if ( Error >= 0 && v31 )
    {
      Error = 0;
      if ( WaitForSingleObject(v31[7], 0xFFFFFFFF) == -1 )
        Error = ResultFromKnownLastError();
      if ( (*((_BYTE *)v20 + 132) & 2) == 0 )
      {
        CloseHandle(v20[7]);
        v20[7] = 0LL;
      }
      if ( Error >= 0 )
        Error = *((_DWORD *)v20 + 13);
    }
    if ( hObject )
    {
      AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
      if ( !Windows::Internal::ComTaskPool::s_hEventCache )
      {
        Windows::Internal::ComTaskPool::s_hEventCache = hObject;
        hObject = 0LL;
      }
      ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
      if ( hObject )
        CloseHandle(hObject);
    }
    if ( v20 )
    {
      v31 = 0LL;
      v26 = (__int64 (__fastcall *)(__int64, volatile int *))*((_QWORD *)*v20 + 2);
      if ( v26 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
          (__int64)v20,
          v15);
      else
        ((void (__fastcall *)(HMODULE *))v26)(v20);
    }
  }
  else
  {
    Error = -2147024882;
  }
  if ( v14 )
  {
    v39 = 0LL;
    v21 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v14 + 16LL);
    if ( v21 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(
        (__int64)v14,
        v15);
    else
      ((void (__fastcall *)(void *))v21)(v14);
  }
  if ( v11 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v34 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  if ( Error < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3184LL,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)Error);
  if ( a2 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
  }
  if ( v8 )
  {
    v41 = 0LL;
    v22 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v8 + 16LL);
    if ( v22 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBroadcastDVRComponent,IBroadcastDVRCommand,CImmersiveShellComponentWithGITSite,IImmersiveApplicationNotification,IApplicationViewChangeListener,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellHookNotification,IGameBarWatchDogCallback,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>::Release(
        v8,
        v15);
    else
      ((void (__fastcall *)(__int64))v22)(v8);
  }
  return (unsigned int)Error;
}
