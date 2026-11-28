/*
 * XREFs of ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180070600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AC68 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x1800238B8 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x18006CED8 (-_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApp.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x18006E630 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180075770 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800AEC35 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800AEC65 (AcquireSRWLockShared_0.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC38 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncIAMEventHandler::HandleActivation(
        CSyncIAMEventHandler *this,
        IObjectArray *pMonitorList,
        IImmersiveApplicationManagerSafeForSyncCallouts *pIAM,
        IImmersiveApplication *pApp,
        ZBID zbid,
        MODE_CHANGE_REASON reason,
        ACTIVATION_CALLOUT_FLAGS calloutFlags)
{
  IImmersiveApplication *v7; // r12
  IImmersiveApplicationManagerSafeForSyncCallouts *v8; // rdi
  IObjectArray_vtbl *v11; // rax
  HRESULT v12; // eax
  unsigned int v13; // ebx
  ZBID v14; // r13d
  IImmersiveMonitor *ptr; // rbx
  unsigned int v16; // edi
  MODE_CHANGE_REASON v17; // r12d
  IObjectArray_vtbl *v18; // rax
  IImmersiveMonitor *v19; // rbx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *v20; // rcx
  IImmersiveMonitor *v21; // rcx
  MODE_CHANGE_REASON v22; // r15d
  ACTIVATION_CALLOUT_FLAGS v23; // ebx
  IUnknown *v24; // rcx
  ISyncIAMEventHandler *v25; // rcx
  char *v27; // rax
  char *v28; // rdi
  Microsoft::WRL::Details::ModuleBase *v29; // rcx
  Microsoft::WRL::ComPtr<IGITCookieObject> *parrayT; // r8
  CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *v31; // rbx
  int v32; // r15d
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // rdi
  unsigned __int64 v35; // rax
  Microsoft::WRL::ComPtr<IGITCookieObject> *v36; // r15
  IGITCookieObject **celem; // rdi
  IGITCookieObject **v38; // rax
  unsigned __int64 v39; // rdx
  IGITCookieObject *v40; // rcx
  int v41; // eax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *v42; // rdi
  int v43; // ebx
  __int64 *v44; // r15
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v45; // rbx
  int v46; // ecx
  __int64 v47; // rax
  __int64 *v48; // rcx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v49; // rax
  int (__fastcall **QueryInterface)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *, GUID *, __int64 *); // rax
  int v51; // ebx
  unsigned int v52[2]; // [rsp+20h] [rbp-D1h]
  MODE_CHANGE_REASON pMonitor[2]; // [rsp+28h] [rbp-C9h]
  char *v54; // [rsp+40h] [rbp-B1h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-B1h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spActiveMonitor; // [rsp+48h] [rbp-A9h] BYREF
  unsigned __int64 v57; // [rsp+50h] [rbp-A1h]
  __int64 *v58; // [rsp+58h] [rbp-99h] BYREF
  int v59; // [rsp+60h] [rbp-91h] BYREF
  unsigned int v60; // [rsp+64h] [rbp-8Dh]
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v61; // [rsp+68h] [rbp-89h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+70h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<ISyncIAMEventHandler> spAppTargetingTracker; // [rsp+78h] [rbp-79h] BYREF
  __int64 v64; // [rsp+80h] [rbp-71h] BYREF
  __int64 v65; // [rsp+88h] [rbp-69h] BYREF
  IImmersiveMonitor *other; // [rsp+90h] [rbp-61h]
  Microsoft::WRL::ComPtr<IGITCookieObject> *v67; // [rsp+98h] [rbp-59h]
  LPMALLOC ppMalloc; // [rsp+A0h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<CGITCookieObject> v69; // [rsp+A8h] [rbp-49h] BYREF
  unsigned __int64 celemCapacityDesired; // [rsp+B0h] [rbp-41h]
  int v71; // [rsp+B8h] [rbp-39h]
  ZBID v72; // [rsp+BCh] [rbp-35h]
  IImmersiveMonitor *v73; // [rsp+C0h] [rbp-31h]
  MODE_CHANGE_REASON v74; // [rsp+C8h] [rbp-29h]
  __int64 *v75; // [rsp+D0h] [rbp-21h]
  int v76; // [rsp+D8h] [rbp-19h]
  __int64 v77; // [rsp+E0h] [rbp-11h]
  __int64 v78; // [rsp+E8h] [rbp-9h]
  __int64 v79; // [rsp+F0h] [rbp-1h]
  void *retaddr; // [rsp+138h] [rbp+47h]
  unsigned int cMonitors; // [rsp+148h] [rbp+57h] BYREF
  IImmersiveApplicationManagerSafeForSyncCallouts *v82; // [rsp+150h] [rbp+5Fh]
  IImmersiveApplication *v83; // [rsp+158h] [rbp+67h]

  v83 = pApp;
  v82 = pIAM;
  v7 = pApp;
  v8 = pIAM;
  if ( pMonitorList )
  {
    v11 = pMonitorList->__vftable;
    cMonitors = 0;
    v12 = v11->GetCount(pMonitorList, &cMonitors);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4Du,
        "shell\\twinui\\permonitoreventhandler\\lib\\synciameventhandler.cpp",
        v12);
      return v13;
    }
    v14 = zbid;
    ptr = 0LL;
    spActiveMonitor.ptr_ = 0LL;
    if ( v7 )
    {
      if ( pMonitorList->GetAt(pMonitorList, 0, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&spActiveMonitor) >= 0 )
        v8->SetApplicationMonitorSafe(v8, v7, spActiveMonitor.ptr_, MCF_FORCE);
      ptr = spActiveMonitor.ptr_;
      if ( spActiveMonitor.ptr_ )
      {
        v22 = reason;
        if ( reason == MCR_SIMULATED_ACTIVATION )
          goto LABEL_18;
        v49 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>;
        if ( LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService> >::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponent,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> > >::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable) == v14 )
        {
          if ( (unsigned int)SHIsSameObject(v49->ptr_, spActiveMonitor.ptr_) )
          {
            ptr = spActiveMonitor.ptr_;
            goto LABEL_18;
          }
          v49 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>;
        }
        if ( (calloutFlags & 1) != 0 )
        {
          CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(
            (CSyncIAMEventHandler *)((char *)this - 88),
            v14,
            ptr,
            v22);
          Microsoft::WRL::ComPtr<IUnknown>::operator=(
            (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>,
            ptr);
        }
        else
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v49);
        }
        ptr = spActiveMonitor.ptr_;
        LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService> >::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponent,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> > >::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable) = v14;
LABEL_18:
        if ( ptr )
        {
          spActiveMonitor.ptr_ = 0LL;
          ptr->Release(ptr);
        }
        v23 = calloutFlags;
        v8 = v82;
        goto LABEL_21;
      }
    }
    v16 = 0;
    v60 = 0;
    if ( !cMonitors )
      goto LABEL_17;
    v17 = reason;
LABEL_6:
    v18 = pMonitorList->__vftable;
    spMonitor.ptr_ = 0LL;
    if ( ((int (__fastcall *)(IObjectArray *, _QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitor> *, unsigned int *, MODE_CHANGE_REASON *))v18->GetAt)(
           pMonitorList,
           v16,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &spMonitor,
           *(unsigned int **)v52,
           *(MODE_CHANGE_REASON **)pMonitor) < 0 )
      goto LABEL_13;
    v19 = spMonitor.ptr_;
    other = spMonitor.ptr_;
    if ( v17 == MCR_SIMULATED_ACTIVATION )
      goto LABEL_13;
    if ( LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService> >::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponent,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> > >::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable) == v14 )
    {
      if ( !spMonitor.ptr_
        && !this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService> >::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponent,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> > >::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable )
      {
        goto LABEL_13;
      }
      v20 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService> >::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponent,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> > >::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable;
      if ( v20 && spMonitor.ptr_ )
      {
        if ( v20 == (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *)spMonitor.ptr_ )
          goto LABEL_13;
        QueryInterface = (int (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *, GUID *, __int64 *))v20->QueryInterface;
        v65 = 0LL;
        v64 = 0LL;
        if ( (*QueryInterface)(v20, &GUID_00000000_0000_0000_c000_000000000046, &v65) >= 0 )
        {
          v51 = v19->QueryInterface(v19, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v64);
          if ( v51 >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
          if ( v51 >= 0 && v65 == v64 )
            goto LABEL_13;
        }
      }
    }
    if ( (calloutFlags & 1) == 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>);
      goto LABEL_76;
    }
    v58 = 0LL;
    AcquireSRWLockShared_0((PSRWLOCK)&this->_rgPublish);
    v58 = 0LL;
    v27 = (char *)operator new(0x50uLL, &std::nothrow);
    v54 = v27;
    v28 = v27;
    v61.buffer_ = v27;
    if ( !v27 )
    {
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v61);
      v32 = -2147024882;
      goto LABEL_56;
    }
    Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)v27);
    ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((Windows::Storage::IStreamedFileDataRequestedHandler *)v28 + 4);
    v29 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v28 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v28 + 4) = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_DWORD *)v28 + 11) = 1;
    if ( v29 )
      v29->IncrementObjectCount(v29);
    v69.ptr_ = (CGITCookieObject *)v28;
    *(_QWORD *)v28 = CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v28 + 4) = CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v28 + 6) = 0LL;
    *((_QWORD *)v28 + 7) = 0LL;
    *((_QWORD *)v28 + 8) = 0LL;
    *((_QWORD *)v28 + 9) = 0LL;
    parrayT = (Microsoft::WRL::ComPtr<IGITCookieObject> *)this->_rgPublish._parrayT;
    v61.buffer_ = 0LL;
    if ( !parrayT )
      goto LABEL_55;
    v31 = (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)(v28 + 48);
    v32 = -2147024774;
    if ( (unsigned __int64)parrayT > 0xFFFFFFFE )
      goto LABEL_104;
    v33 = *((_QWORD *)v28 + 9);
    if ( (unsigned __int64)parrayT > v33 )
    {
      v77 = (v33 * (unsigned __int128)2uLL) >> 64;
      v34 = 2 * v33;
      if ( !is_mul_ok(v33, 2uLL) )
      {
        v32 = -2147024362;
        goto LABEL_104;
      }
      if ( v33 > 0x1000 )
        v34 = v33 + 4096;
      if ( (unsigned __int64)parrayT <= v34 )
        v35 = v34;
      else
        v35 = (unsigned __int64)parrayT;
      if ( v35 > 0xFFFFFFFE )
      {
        v34 = 4294967294LL;
      }
      else if ( (unsigned __int64)parrayT > v34 )
      {
        v34 = (unsigned __int64)parrayT;
      }
      v78 = (v34 * (unsigned __int128)8uLL) >> 64;
      v57 = 8 * v34;
      if ( is_mul_ok(v34, 8uLL) )
      {
        v67 = (Microsoft::WRL::ComPtr<IGITCookieObject> *)CoTaskMemRealloc(v31->_parray, 8 * v34);
        v36 = v67;
        if ( !v67 )
        {
          v32 = -2147024882;
LABEL_104:
          wil::details::in1diag3::Return_Hr(retaddr, 0x5Fu, "shell\\lib\\gitreglist.cpp", v32);
          goto LABEL_105;
        }
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          celemCapacityDesired = ppMalloc->GetSize(ppMalloc, v36);
          ppMalloc->Release(ppMalloc);
          parrayT = (Microsoft::WRL::ComPtr<IGITCookieObject> *)celemCapacityDesired;
          if ( celemCapacityDesired > v57 )
            memset_0((char *)v36 + v57, 0, celemCapacityDesired - v57);
        }
        v32 = 0;
        v31->_parray = v67;
        v31->_celemCapacity = v34;
      }
      else
      {
        v32 = -2147024362;
      }
      if ( v32 < 0 )
        goto LABEL_104;
    }
    celem = (IGITCookieObject **)this->_rgPublish._celem;
    v38 = &celem[(__int64)this->_rgPublish._parrayT];
    v57 = (unsigned __int64)v38;
    if ( celem == v38 )
    {
LABEL_54:
      v28 = v54;
LABEL_55:
      v41 = (**(__int64 (__fastcall ***)(char *, GUID *, __int64 *))v28)(
              v28,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              (__int64 *)&v58);
      v69.ptr_ = 0LL;
      v32 = v41;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v28 + 16LL))(v28);
      goto LABEL_56;
    }
    while ( 1 )
    {
      v39 = v31->_celem;
      if ( v39 == v31->_celemCapacity )
      {
        v32 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                v31,
                v39 + 1,
                parrayT);
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(retaddr, 0x63u, "shell\\lib\\gitreglist.cpp", v32);
LABEL_105:
          Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v69);
          Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v61);
LABEL_56:
          ReleaseSRWLockShared_0((PSRWLOCK)&this->_rgPublish);
          if ( v32 >= 0 && (*(int (__fastcall **)(__int64 *, int *))(*v58 + 24))(v58, &v59) >= 0 && v59 )
          {
            v42 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService> >::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponent,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> > >::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable;
            v43 = (int)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService> >::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponent,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> > >::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable;
            LODWORD(v57) = v43;
            if ( v42 )
              (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *))v42->QueryInterface
               + 1))(v42);
            v44 = v58;
            v71 = v43;
            v72 = v14;
            v73 = other;
            v74 = v17;
            v75 = v58;
            if ( v58 )
              (*(void (__fastcall **)(__int64 *))(*v58 + 8))(v58);
            LODWORD(v61.buffer_) = v59;
            v76 = v59;
            CurrentThreadId = GetCurrentThreadId();
            v45 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x38uLL, &std::nothrow);
            if ( v45 )
            {
              Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v45);
              v46 = v57;
              *(_QWORD *)&v45[1].gap8 = other;
              LODWORD(v45[1].__vftable) = v46;
              HIDWORD(v45[1].__vftable) = v14;
              LODWORD(v45[2].__vftable) = v17;
              *(_QWORD *)&v45[2].gap8 = v44;
              if ( v44 )
                (*(void (__fastcall **)(__int64 *))(*v44 + 8))(v44);
              LODWORD(v45[3].__vftable) = v61.buffer_;
              v45->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aec193b40b7c92849621bc60c728a02d____::_vftable_;
            }
            else
            {
              v45 = 0LL;
            }
            *(_QWORD *)pMonitor = 0LL;
            v79 = 0LL;
            *(_QWORD *)v52 = v45;
            SHTaskPoolQueueTask(0LL, 2LL, CurrentThreadId);
            if ( v45 )
              v45->Release(v45);
            if ( v44 )
            {
              v47 = *v44;
              v75 = 0LL;
              (*(void (__fastcall **)(__int64 *))(v47 + 16))(v44);
            }
            if ( v42 )
              (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *))v42->QueryInterface
               + 2))(v42);
          }
          v48 = v58;
          if ( v58 )
          {
            v58 = 0LL;
            (*(void (__fastcall **)(__int64 *))(*v48 + 16))(v48);
          }
          Microsoft::WRL::ComPtr<IUnknown>::operator=(
            (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>,
            other);
          v16 = v60;
LABEL_76:
          LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService>::Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ISyncIAMEventHandler,IActiveZBandNotificationForMonitorService> >::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >::Microsoft::WRL::Details::Selector<CImmersiveShellComponent,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> > >::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::IImmersiveShellComponent::IUnknown::__vftable) = v14;
LABEL_13:
          v21 = spMonitor.ptr_;
          if ( spMonitor.ptr_ )
          {
            spMonitor.ptr_ = 0LL;
            v21->Release(v21);
          }
          v60 = ++v16;
          if ( v16 >= cMonitors )
          {
            ptr = spActiveMonitor.ptr_;
            v7 = v83;
LABEL_17:
            v22 = reason;
            goto LABEL_18;
          }
          goto LABEL_6;
        }
        v38 = (IGITCookieObject **)v57;
      }
      parrayT = &v31->_parray[v31->_celem++];
      if ( parrayT )
      {
        v40 = *celem;
        parrayT->ptr_ = *celem;
        if ( v40 )
        {
          v40->AddRef(v40);
          v38 = (IGITCookieObject **)v57;
        }
      }
      if ( ++celem == v38 )
        goto LABEL_54;
    }
  }
  v23 = calloutFlags;
  v22 = reason;
  v14 = zbid;
  CSyncIAMEventHandler::_HandleActivationForMonitor(
    (CSyncIAMEventHandler *)((char *)this - 88),
    0LL,
    pIAM,
    pApp,
    zbid,
    reason,
    calloutFlags);
LABEL_21:
  v24 = *(IUnknown **)&this[-1].gap68;
  spAppTargetingTracker.ptr_ = 0LL;
  if ( IUnknown_QueryService(
         v24,
         (const GUID *const)&SID_ApplicationTargetingTracker_1,
         &GUID_9c89efc7_3c2d_4913_897f_dd317f677138,
         (void **)&spAppTargetingTracker.ptr_) >= 0 )
  {
    pMonitor[0] = v22;
    v52[0] = v14;
    spAppTargetingTracker.ptr_->HandleActivation(
      spAppTargetingTracker.ptr_,
      pMonitorList,
      v8,
      v7,
      *(_QWORD *)v52,
      (MODE_CHANGE_REASON)*(_QWORD *)pMonitor,
      v23);
  }
  v25 = spAppTargetingTracker.ptr_;
  if ( spAppTargetingTracker.ptr_ )
  {
    spAppTargetingTracker.ptr_ = 0LL;
    v25->Release(v25);
  }
  return 0LL;
}
