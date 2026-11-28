/*
 * XREFs of ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18002DD00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002C310 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRL.c)
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18002CA10 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002CBA0 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18002CEA0 (-QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveProxyMonitor::QueryService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // r12d
  __int64 v9; // rax
  int Service; // ebx
  _QWORD *Ptr; // rax
  __int64 v12; // r13
  __int64 (__fastcall *v13)(RTL_SRWLOCK *, const struct _GUID *, const struct _GUID *, void **); // rax
  int ConnectedObjects; // eax
  RTL_SRWLOCK *v15; // rcx
  __int64 (__fastcall *v16)(RTL_SRWLOCK *, const struct _GUID *, void **); // rax
  IUnknown *v17; // rcx
  void (*Release)(void); // rax
  CImmersiveMonitor *v19; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rbx
  CImmersiveMonitor *v23; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punk[2]; // [rsp+40h] [rbp-10h] BYREF

  punk[1] = (IUnknown *)-2LL;
  v8 = -2147467262;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  if ( v9 )
  {
    Service = AgileProfferServiceImpl::QueryService(this - 6, a2, a3, a4);
    if ( Service < 0 )
    {
      v23 = 0LL;
      AcquireSRWLockShared(&SRWLock);
      Ptr = this[2].Ptr;
      if ( Ptr )
      {
        v12 = Ptr[1];
        if ( v12 )
          Service = (***(__int64 (__fastcall ****)(_QWORD, GUID *, CImmersiveMonitor **))(v12 + 16))(
                      *(_QWORD *)(v12 + 16),
                      &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                      &v23);
      }
      ReleaseSRWLockShared(&SRWLock);
      if ( v23 )
      {
        v13 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v23 + 224LL);
        if ( v13 == CImmersiveMonitor::QueryConnectedObjects )
          ConnectedObjects = CImmersiveMonitor::QueryConnectedObjects((RTL_SRWLOCK *)v23, a2, a3, a4);
        else
          ConnectedObjects = v13((RTL_SRWLOCK *)v23, a2, a3, a4);
        Service = ConnectedObjects;
      }
      if ( Service < 0 )
      {
        v15 = this - 12;
        punk[0] = 0LL;
        v16 = (__int64 (__fastcall *)(RTL_SRWLOCK *, const struct _GUID *, void **))*((_QWORD *)this[-12].Ptr + 4);
        if ( v16 == CWRLObjectWithGITSite::GetSite )
          CWRLObjectWithGITSite::GetSite(v15, &GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
        else
          v16(v15, &GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
        Service = IUnknown_QueryService(punk[0], a2, a3, a4);
        v17 = punk[0];
        if ( punk[0] )
        {
          punk[0] = 0LL;
          Release = (void (*)(void))v17->Release;
          if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::Release )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::Release(
              (__int64)v17,
              (volatile int *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::Release);
          else
            Release();
        }
      }
      v19 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(CImmersiveMonitor *))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
  }
  else
  {
    AcquireSRWLockShared(&SRWLock);
    punk[0] = 0LL;
    v21 = this[2].Ptr;
    if ( v21 )
    {
      v22 = v21[1];
      if ( v22 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)punk);
        v8 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(v22 + 16))(
               *(_QWORD *)(v22 + 16),
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               punk);
      }
    }
    ReleaseSRWLockShared(&SRWLock);
    if ( v8 < 0 || (Service = IUnknown_QueryService(punk[0], a2, a3, a4), Service < 0) )
      Service = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, const struct _GUID *, void **))this[-16].Ptr)(
                  this - 16,
                  a3,
                  a4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)punk);
  }
  return (unsigned int)Service;
}
