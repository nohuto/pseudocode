/*
 * XREFs of ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180033110
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18004E040 (--$CanCastToHelper@$0A@@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@_ea_18004E040.c)
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005D510 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x1800B8414 (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
HRESULT __fastcall CImmersiveMonitor::QueryService(
        CImmersiveMonitor *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  int v8; // ebx
  __int64 v9; // rax
  Microsoft::WRL::FtmBase *v10; // r15
  HMONITOR__ *hMonitor; // rax
  Microsoft::WRL::FtmBase **v12; // r9
  Microsoft::WRL::FtmBase *v13; // r15
  Microsoft::WRL::FtmBase *v14; // rcx
  char v15; // al
  char v16; // al
  unsigned int Data1; // ecx
  int v18; // eax
  void (*AddRef)(void); // rax
  HRESULT result; // eax
  HRESULT v21; // r12d
  _RTL_SRWLOCK *p_celem; // r9
  HRESULT (__fastcall *v23)(CWRLObjectWithGITSite *, const _GUID *, void **); // rax
  unsigned int v24; // r13d
  _RTL_SRWLOCK *v25; // r15
  HRESULT (__fastcall ***v26)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *, const _GUID *, void **); // r11
  HRESULT (__fastcall *v27)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *, const _GUID *, void **); // rax
  Microsoft::WRL::FtmBase *v28; // r11
  char *v29; // r8
  bool *v30; // r9
  int CanCastTo; // eax
  IImmersiveMonitorManager *ptr; // rcx
  HRESULT (__fastcall *v33)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *, const _GUID *, void **); // rax
  IImmersiveMonitorManager *v34; // r11
  IImmersiveMonitorManager *v35; // r8
  bool *v36; // r9
  int v37; // r15d
  char v38; // r13
  volatile signed __int32 *v39; // rcx
  unsigned int (__fastcall *v40)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *); // rdx
  unsigned int (__fastcall *v41)(Microsoft::WRL::Details::ModuleBase *); // rax
  HRESULT (__fastcall *GetImmersiveProxyMonitor)(IImmersiveMonitorManager *, IImmersiveMonitor **); // rax
  IImmersiveMonitorManager_vtbl *v43; // rax
  HRESULT v44; // eax
  HRESULT (__fastcall *QueryConnectedObjects)(IImmersiveMonitorInternal *, const _GUID *, const _GUID *, void **); // rax
  HRESULT Service; // eax
  IImmersiveMonitorInternal *v47; // rcx
  IImmersiveMonitor *v48; // rcx
  HRESULT (__fastcall *v49)(CWRLObjectWithGITSite *, const _GUID *, void **); // rax
  unsigned int v50; // r13d
  _RTL_SRWLOCK *v51; // r12
  HRESULT (__fastcall ***v52)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *, const _GUID *, void **); // r11
  HRESULT (__fastcall *v53)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *, const _GUID *, void **); // rax
  Microsoft::WRL::FtmBase *v54; // r11
  IUnknown *v55; // r8
  bool *v56; // r9
  int v57; // eax
  volatile signed __int32 *v58; // rcx
  unsigned int (__fastcall *DecrementObjectCount)(Microsoft::WRL::Details::ModuleBase *); // rax
  IImmersiveMonitorManager *v60; // rcx
  void *ppv; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonMan; // [rsp+48h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spProxy; // [rsp+50h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> spProxyInternal; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 *v66; // [rsp+60h] [rbp-10h]
  __int64 v67; // [rsp+68h] [rbp-8h]

  v67 = -2LL;
  v8 = 0;
  *ppvObj = 0LL;
  v9 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
    v9 = *(_QWORD *)guidService->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  if ( !v9 )
  {
    v10 = (CImmersiveMonitor *)((char *)this - 136);
    hMonitor = this[-1]._pMonitorInfo->_hMonitor;
    if ( hMonitor != (HMONITOR__ *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::QueryInterface )
      return ((__int64 (__fastcall *)(Microsoft::WRL::FtmBase *, const _GUID *, void **))hMonitor)(v10, riid, ppvObj);
    *ppvObj = 0LL;
    if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *v12 = v10;
      AddRef = (void (*)(void))v10->AddRef;
      goto LABEL_24;
    }
    if ( Microsoft::WRL::FtmBase::CanCastTo(v10, riid, ppvObj) >= 0 )
    {
LABEL_23:
      AddRef = *(void (**)(void))(*(_QWORD *)*ppvObj + 8LL);
LABEL_24:
      AddRef();
      return v8;
    }
    v13 = v10 + 1;
    if ( InlineIsEqualGUID(riid, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      *ppvObj = v13;
    }
    else
    {
      v14 = v13 + 1;
      if ( riid->Data1 == 1939327382
        && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data2
        && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data4
        && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data4[4] )
      {
        *ppvObj = v14;
        v15 = 1;
      }
      else
      {
        v15 = 0;
      }
      if ( !v15 )
      {
        if ( riid->Data1 == -2012535048
          && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data2
          && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4
          && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4[4] )
        {
          *ppvObj = v14;
          v16 = 1;
        }
        else
        {
          v16 = 0;
        }
        if ( !v16 )
        {
          Data1 = riid->Data1;
          if ( riid->Data1 == 1343284608
            && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_5010e580_d3e8_48a3_ba30_a921b9565cf5.Data2
            && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_5010e580_d3e8_48a3_ba30_a921b9565cf5.Data4
            && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_5010e580_d3e8_48a3_ba30_a921b9565cf5.Data4[4]
            || Data1 == -881685728
            && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0.Data2
            && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0.Data4
            && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0.Data4[4] )
          {
            *ppvObj = &v13[1].gap8;
          }
          else
          {
            if ( Data1 != 1834041537
              || *(_DWORD *)&riid->Data2 != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
              || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
              || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
            {
              v18 = -2147467262;
LABEL_22:
              v8 = v18;
              if ( v18 < 0 )
                return v8;
              goto LABEL_23;
            }
            *ppvObj = &v13[2].gap10;
          }
        }
      }
    }
    v18 = 0;
    goto LABEL_22;
  }
  result = AgileProfferServiceImpl::QueryService(
             (AgileProfferServiceImpl *)&this[-1]._rgdwConnectedObjectsCookies._celemCapacity,
             guidService,
             riid,
             ppvObj);
  v21 = result;
  if ( result < 0 )
  {
    spMonMan.ptr_ = 0LL;
    p_celem = (_RTL_SRWLOCK *)&this[-1]._connectedObjects._rgspCallbacks._celem;
    v66 = &this[-1]._connectedObjects._rgspCallbacks._celem;
    ppv = 0LL;
    v23 = *(HRESULT (__fastcall **)(CWRLObjectWithGITSite *, const _GUID *, void **))(this[-1]._connectedObjects._rgspCallbacks._celem
                                                                                    + 32);
    if ( v23 != CWRLObjectWithGITSite::GetSite )
    {
      v23((CWRLObjectWithGITSite *)p_celem, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
      goto LABEL_39;
    }
    ppv = 0LL;
    v24 = 0;
    v25 = p_celem + 2;
    AcquireSRWLockShared(p_celem + 2);
    if ( !v66[4] )
    {
      v24 = *((_DWORD *)v66 + 6);
      goto LABEL_38;
    }
    v26 = (HRESULT (__fastcall ***)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *, const _GUID *, void **))v66[4];
    v27 = **v26;
    if ( v27 != Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::QueryInterface )
    {
      v27(
        (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *)v26,
        &GUID_00000000_0000_0000_c000_000000000046,
        &ppv);
      goto LABEL_38;
    }
    ppv = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ppv = v28;
      v28->AddRef(v28);
      goto LABEL_38;
    }
    if ( Microsoft::WRL::FtmBase::CanCastTo(v28, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      v29 = (char *)ppv;
    }
    else if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      ppv = v29;
    }
    else
    {
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      {
        ppv = v29;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::CanCastToHelper<0>(
                      (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *)(v29 + 8),
                      &GUID_00000000_0000_0000_c000_000000000046,
                      &ppv,
                      v30);
        v29 = (char *)ppv;
      }
      if ( CanCastTo < 0 )
      {
LABEL_38:
        ReleaseSRWLockShared(v25);
        if ( v24 )
        {
          ppv = 0LL;
          if ( GlobalInterfaceTable::s_Retrieve() >= 0 )
            GlobalInterfaceTable::s_pGlobalInterfaceTable->GetInterfaceFromGlobal(
              GlobalInterfaceTable::s_pGlobalInterfaceTable,
              v24,
              &GUID_00000000_0000_0000_c000_000000000046,
              &ppv);
        }
LABEL_39:
        ptr = spMonMan.ptr_;
        if ( spMonMan.ptr_ )
        {
          spMonMan.ptr_ = 0LL;
          ptr->Release(ptr);
        }
        v33 = **(HRESULT (__fastcall ***)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *, const _GUID *, void **))ppv;
        if ( v33 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::QueryInterface )
        {
          spMonMan.ptr_ = 0LL;
          if ( InlineIsEqualGUID(&GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &GUID_00000000_0000_0000_c000_000000000046) )
          {
            spMonMan.ptr_ = v34;
            v34->AddRef(v34);
            v37 = 0;
          }
          else
          {
            if ( Microsoft::WRL::FtmBase::CanCastTo(
                   (Microsoft::WRL::FtmBase *)v34,
                   &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                   (void **)&spMonMan.ptr_) >= 0 )
            {
              v37 = 0;
              v35 = spMonMan.ptr_;
            }
            else
            {
              if ( InlineIsEqualGUID(
                     &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                     &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
              {
                spMonMan.ptr_ = v35;
                v37 = 0;
              }
              else if ( InlineIsEqualGUID(
                          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
              {
                spMonMan.ptr_ = v35;
                v37 = 0;
              }
              else
              {
                v37 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::CanCastToHelper<0>(
                        (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *)&v35[1],
                        &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                        (void **)&spMonMan.ptr_,
                        v36);
                v35 = spMonMan.ptr_;
              }
              if ( v37 < 0 )
                goto LABEL_129;
            }
            v35->AddRef(v35);
          }
        }
        else
        {
          v37 = v33(
                  (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *)ppv,
                  &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                  (void **)&spMonMan.ptr_);
        }
        if ( v37 >= 0 )
        {
          v38 = 1;
          goto LABEL_51;
        }
LABEL_129:
        v38 = 0;
LABEL_51:
        v39 = (volatile signed __int32 *)ppv;
        v40 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::Release;
        if ( !ppv )
          goto LABEL_54;
        ppv = 0LL;
        v41 = *(unsigned int (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v39 + 16LL);
        if ( (char *)v41 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::Release )
        {
          if ( _InterlockedExchangeAdd(v39 + 43, 0xFFFFFFFF) != 1
            || ((*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v39 + 72LL))(v39, 1LL),
                (v39 = (volatile signed __int32 *)Microsoft::WRL::Details::ModuleBase::module_) == 0LL) )
          {
LABEL_54:
            if ( !v38 )
              goto LABEL_69;
            spProxy.ptr_ = 0LL;
            GetImmersiveProxyMonitor = spMonMan.ptr_->GetImmersiveProxyMonitor;
            if ( (char *)GetImmersiveProxyMonitor == (char *)CImmersiveMonitorManager::GetImmersiveProxyMonitor )
            {
              v21 = -2147023728;
              v43 = spMonMan.ptr_[37].__vftable;
              if ( !v43 || !v43->QueryInterface )
                goto LABEL_60;
              v44 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))v43->QueryInterface)(
                      v43->QueryInterface,
                      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                      &spProxy);
            }
            else
            {
              v44 = GetImmersiveProxyMonitor(spMonMan.ptr_, &spProxy.ptr_);
            }
            v21 = v44;
LABEL_60:
            if ( v21 >= 0 )
            {
              spProxyInternal.ptr_ = 0LL;
              v21 = spProxy.ptr_->QueryInterface(
                      spProxy.ptr_,
                      &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                      (void **)&spProxyInternal);
              if ( v21 >= 0 )
              {
                QueryConnectedObjects = spProxyInternal.ptr_->QueryConnectedObjects;
                if ( (char *)QueryConnectedObjects == (char *)CImmersiveProxyMonitor::QueryConnectedObjects )
                  Service = AgileProfferServiceImpl::QueryService(
                              (AgileProfferServiceImpl *)&spProxyInternal.ptr_[1],
                              guidService,
                              riid,
                              ppvObj);
                else
                  Service = QueryConnectedObjects(spProxyInternal.ptr_, guidService, riid, ppvObj);
                v21 = Service;
              }
              v47 = spProxyInternal.ptr_;
              if ( spProxyInternal.ptr_ )
              {
                spProxyInternal.ptr_ = 0LL;
                v47->Release(v47);
              }
            }
            v48 = spProxy.ptr_;
            if ( spProxy.ptr_ )
            {
              spProxy.ptr_ = 0LL;
              ((void (__fastcall *)(IImmersiveMonitor *, unsigned int (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *)))v48->Release)(
                v48,
                v40);
            }
LABEL_69:
            if ( v21 >= 0 )
              goto LABEL_84;
            punk = 0LL;
            v49 = *(HRESULT (__fastcall **)(CWRLObjectWithGITSite *, const _GUID *, void **))(*v66 + 32);
            if ( v49 != CWRLObjectWithGITSite::GetSite )
            {
              v49((CWRLObjectWithGITSite *)v66, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
              goto LABEL_81;
            }
            punk = 0LL;
            v50 = 0;
            v51 = (_RTL_SRWLOCK *)(v66 + 2);
            AcquireSRWLockShared((PSRWLOCK)v66 + 2);
            if ( !v66[4] )
            {
              v50 = *((_DWORD *)v66 + 6);
              goto LABEL_80;
            }
            v52 = (HRESULT (__fastcall ***)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *, const _GUID *, void **))v66[4];
            v53 = **v52;
            if ( v53 != Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::QueryInterface )
            {
              v53(
                (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *)v52,
                &GUID_00000000_0000_0000_c000_000000000046,
                (void **)&punk);
              goto LABEL_80;
            }
            punk = 0LL;
            if ( InlineIsEqualGUID(
                   &GUID_00000000_0000_0000_c000_000000000046,
                   &GUID_00000000_0000_0000_c000_000000000046) )
            {
              punk = v54;
              v54->AddRef(v54);
              goto LABEL_80;
            }
            if ( Microsoft::WRL::FtmBase::CanCastTo(v54, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk) >= 0 )
            {
              v55 = punk;
            }
            else if ( InlineIsEqualGUID(
                        &GUID_00000000_0000_0000_c000_000000000046,
                        &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
            {
              punk = v55;
            }
            else
            {
              if ( InlineIsEqualGUID(
                     &GUID_00000000_0000_0000_c000_000000000046,
                     &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
              {
                punk = v55;
                v57 = 0;
              }
              else
              {
                v57 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::CanCastToHelper<0>(
                        (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *)&v55[1],
                        &GUID_00000000_0000_0000_c000_000000000046,
                        (void **)&punk,
                        v56);
                v55 = punk;
              }
              if ( v57 < 0 )
              {
LABEL_80:
                ReleaseSRWLockShared(v51);
                if ( v50 )
                {
                  punk = 0LL;
                  if ( GlobalInterfaceTable::s_Retrieve() >= 0 )
                    GlobalInterfaceTable::s_pGlobalInterfaceTable->GetInterfaceFromGlobal(
                      GlobalInterfaceTable::s_pGlobalInterfaceTable,
                      v50,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      (void **)&punk);
                }
LABEL_81:
                v21 = IUnknown_QueryService(punk, guidService, riid, ppvObj);
                v58 = (volatile signed __int32 *)punk;
                if ( punk )
                {
                  punk = 0LL;
                  DecrementObjectCount = *(unsigned int (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v58 + 16LL);
                  if ( (char *)DecrementObjectCount == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::Release )
                  {
                    if ( _InterlockedExchangeAdd(v58 + 43, 0xFFFFFFFF) != 1 )
                      goto LABEL_84;
                    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v58 + 72LL))(v58, 1LL);
                    if ( !Microsoft::WRL::Details::ModuleBase::module_ )
                      goto LABEL_84;
                    DecrementObjectCount = Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
                  }
                  ((void (*)(void))DecrementObjectCount)();
                }
LABEL_84:
                v60 = spMonMan.ptr_;
                if ( spMonMan.ptr_ )
                {
                  spMonMan.ptr_ = 0LL;
                  ((void (__fastcall *)(IImmersiveMonitorManager *, unsigned int (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *)))v60->Release)(
                    v60,
                    v40);
                }
                return v21;
              }
            }
            v55->AddRef(v55);
            goto LABEL_80;
          }
          v41 = Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
        }
        ((void (__fastcall *)(volatile signed __int32 *, unsigned int (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *)))v41)(
          v39,
          v40);
        goto LABEL_54;
      }
    }
    (*(void (__fastcall **)(char *))(*(_QWORD *)v29 + 8LL))(v29);
    goto LABEL_38;
  }
  return result;
}
