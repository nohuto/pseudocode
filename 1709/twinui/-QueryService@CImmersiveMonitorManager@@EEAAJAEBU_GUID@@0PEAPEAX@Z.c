/*
 * XREFs of ?QueryService@CImmersiveMonitorManager@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800316D0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034080 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$CanCastToHelper@$0A@@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18004E040 (--$CanCastToHelper@$0A@@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@_ea_18004E040.c)
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x1800B8414 (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall CImmersiveMonitorManager::QueryService(
        CImmersiveMonitorManager *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  int v7; // ebx
  __int64 v8; // rax
  HRESULT (__fastcall *v9)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *, const _GUID *, void **); // r9
  Microsoft::WRL::FtmBase *v10; // r11
  const _GUID *v11; // rcx
  void *v12; // r8
  __int64 v13; // r8
  bool *v14; // r9
  int CanCastTo; // eax
  void (*AddRef)(void); // rax
  HRESULT result; // eax
  CWRLObjectWithGITSite *p_fReadyToReceiveQueries; // r14
  HRESULT (__fastcall *v19)(CWRLObjectWithGITSite *, const _GUID *, void **); // rax
  unsigned int dwGITCookie; // r12d
  IUnknown *ptr; // r11
  Microsoft::WRL::FtmBase *v22; // r11
  char *v23; // r8
  bool *v24; // r9
  int v25; // eax
  HRESULT v26; // edi
  void *v27; // rcx
  void *ppv; // [rsp+88h] [rbp+20h] BYREF

  v7 = 0;
  *ppvObj = 0LL;
  v8 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_IImmersiveMonitorService.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_IImmersiveMonitorService.Revision )
    v8 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_IImmersiveMonitorService.SubAuthority;
  if ( !v8 )
  {
    v9 = *(HRESULT (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *, const _GUID *, void **))this[-1]._displayChangeListeners._rgspCallbacks._celemCapacity;
    if ( v9 != Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::QueryInterface )
      return v9((CImmersiveMonitorManager *)((char *)this - 80), riid, ppvObj);
    *ppvObj = 0LL;
    if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *ppvObj = v10;
      AddRef = (void (*)(void))v10->AddRef;
    }
    else
    {
      if ( Microsoft::WRL::FtmBase::CanCastTo(v10, riid, ppvObj) < 0 )
      {
        if ( InlineIsEqualGUID(riid, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
        {
          *ppvObj = v12;
          CanCastTo = 0;
        }
        else if ( InlineIsEqualGUID(v11, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
        {
          *ppvObj = (void *)v13;
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::CanCastToHelper<0>(
                        (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *)(v13 + 8),
                        riid,
                        ppvObj,
                        v14);
        }
        v7 = CanCastTo;
        if ( CanCastTo < 0 )
          return v7;
      }
      AddRef = *(void (**)(void))(*(_QWORD *)*ppvObj + 8LL);
    }
    AddRef();
    return v7;
  }
  p_fReadyToReceiveQueries = (CWRLObjectWithGITSite *)&this[-1]._fReadyToReceiveQueries;
  ppv = 0LL;
  v19 = *(HRESULT (__fastcall **)(CWRLObjectWithGITSite *, const _GUID *, void **))(*(_QWORD *)&this[-1]._fReadyToReceiveQueries
                                                                                  + 32LL);
  if ( v19 == CWRLObjectWithGITSite::GetSite )
  {
    ppv = 0LL;
    dwGITCookie = 0;
    AcquireSRWLockShared(&p_fReadyToReceiveQueries->_lock);
    if ( !p_fReadyToReceiveQueries->_spunkDirectSite.ptr_ )
    {
      dwGITCookie = p_fReadyToReceiveQueries->_dwGITCookie;
      goto LABEL_26;
    }
    ptr = p_fReadyToReceiveQueries->_spunkDirectSite.ptr_;
    if ( (char *)ptr->QueryInterface != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::QueryInterface )
    {
      ptr->QueryInterface(
        p_fReadyToReceiveQueries->_spunkDirectSite.ptr_,
        &GUID_00000000_0000_0000_c000_000000000046,
        &ppv);
      goto LABEL_26;
    }
    ppv = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ppv = v22;
      v22->AddRef(v22);
      goto LABEL_26;
    }
    if ( Microsoft::WRL::FtmBase::CanCastTo(v22, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      v23 = (char *)ppv;
    }
    else if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
    {
      ppv = v23;
    }
    else
    {
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      {
        ppv = v23;
        v25 = 0;
      }
      else
      {
        v25 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::CanCastToHelper<0>(
                (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener> > *)(v23 + 8),
                &GUID_00000000_0000_0000_c000_000000000046,
                &ppv,
                v24);
        v23 = (char *)ppv;
      }
      if ( v25 < 0 )
      {
LABEL_26:
        ReleaseSRWLockShared(&p_fReadyToReceiveQueries->_lock);
        if ( dwGITCookie )
        {
          ppv = 0LL;
          if ( GlobalInterfaceTable::s_Retrieve() >= 0 )
            GlobalInterfaceTable::s_pGlobalInterfaceTable->GetInterfaceFromGlobal(
              GlobalInterfaceTable::s_pGlobalInterfaceTable,
              dwGITCookie,
              &GUID_00000000_0000_0000_c000_000000000046,
              &ppv);
        }
        goto LABEL_27;
      }
    }
    (*(void (__fastcall **)(char *))(*(_QWORD *)v23 + 8LL))(v23);
    goto LABEL_26;
  }
  v19(p_fReadyToReceiveQueries, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
LABEL_27:
  result = IUnknown_QueryService((IUnknown *)ppv, guidService, riid, ppvObj);
  v26 = result;
  v27 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
    return v26;
  }
  return result;
}
