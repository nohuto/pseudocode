/*
 * XREFs of ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18002D1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x1800143D0 (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002C820 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18002C890 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIServiceProvider@@@Det.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18002C8D0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotif.c)
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18002CA10 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18005F704 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CImmersiveMonitor::QueryService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  unsigned int v8; // r15d
  __int64 (__fastcall *v9)(__int64, const GUID *, void **); // rax
  void **v10; // r9
  Microsoft::WRL::FtmBase *v11; // r10
  int Service; // ebx
  _QWORD *v13; // r8
  __int64 v14; // r10
  void *v15; // rdx
  unsigned int Data1; // ecx
  void (*v17)(void); // rax
  __int64 result; // rax
  RTL_SRWLOCK *v19; // r12
  __int64 (__fastcall *v20)(RTL_SRWLOCK *, const struct _GUID *, void **); // rax
  __int64 (__fastcall ***Ptr)(__int64, const GUID *, IUnknown **); // r9
  __int64 (__fastcall *v22)(__int64, const GUID *, IUnknown **); // rax
  IUnknown *v23; // r9
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rax
  _QWORD *v25; // r9
  _QWORD *v26; // r9
  int CanCastTo; // esi
  volatile int *v28; // rdx
  bool v29; // si
  IUnknown *v30; // r10
  unsigned int (__fastcall *Release)(__int64, volatile int *); // rax
  __int64 v32; // r10
  __int64 (__fastcall *v33)(CImmersiveMonitorManager *, struct IImmersiveMonitor **); // rax
  __int64 (__fastcall ****v34)(_QWORD, GUID *, IUnknown **); // rcx
  __int64 (__fastcall ***v35)(_QWORD, GUID *, IUnknown **); // rcx
  int v36; // eax
  __int64 (__fastcall *v37)(CImmersiveProxyMonitor *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  int v38; // eax
  __int64 v39; // rcx
  IUnknown *v40; // rcx
  IUnknown *v41; // rcx
  _QWORD *v42; // rcx
  _QWORD *v43; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v44[2]; // [rsp+40h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+98h] [rbp+48h] BYREF

  v44[1] = -2LL;
  v8 = 0;
  *a4 = 0LL;
  if ( *(_OWORD *)a2 != *(_OWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000 )
  {
    result = AgileProfferServiceImpl::QueryService(this - 6, a2, a3, a4);
    Service = result;
    if ( (int)result >= 0 )
      return result;
    v43 = 0LL;
    v19 = this - 12;
    v44[0] = this - 12;
    punk = 0LL;
    v20 = (__int64 (__fastcall *)(RTL_SRWLOCK *, const struct _GUID *, void **))*((_QWORD *)this[-12].Ptr + 4);
    if ( v20 != CWRLObjectWithGITSite::GetSite )
    {
      v20(v19, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
      goto LABEL_47;
    }
    punk = 0LL;
    AcquireSRWLockShared(v19 + 2);
    Ptr = (__int64 (__fastcall ***)(__int64, const GUID *, IUnknown **))v19[4].Ptr;
    if ( !Ptr )
    {
      v8 = (unsigned int)v19[3].Ptr;
      goto LABEL_43;
    }
    v22 = **Ptr;
    if ( (char *)v22 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::QueryInterface )
    {
      punk = 0LL;
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
        || InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      {
        punk = v23;
      }
      else
      {
        if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::CanCastTo(
                    (__int64)&v23[1],
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &punk) < 0 )
          goto LABEL_43;
        v23 = punk;
      }
      ((void (__fastcall *)(IUnknown *))v23->AddRef)(v23);
    }
    else
    {
      v22((__int64)v19[4].Ptr, &GUID_00000000_0000_0000_c000_000000000046, &punk);
    }
LABEL_43:
    ReleaseSRWLockShared(v19 + 2);
    if ( v8 )
    {
      punk = 0LL;
      if ( (int)GlobalInterfaceTable::s_Retrieve() >= 0 )
        ((void (__fastcall *)(struct IGlobalInterfaceTable *, _QWORD, GUID *, IUnknown **))GlobalInterfaceTable::s_pGlobalInterfaceTable->GetInterfaceFromGlobal)(
          GlobalInterfaceTable::s_pGlobalInterfaceTable,
          v8,
          &GUID_00000000_0000_0000_c000_000000000046,
          &punk);
    }
    v19 = (RTL_SRWLOCK *)v44[0];
LABEL_47:
    QueryInterface = punk->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::QueryInterface )
    {
      v43 = 0LL;
      if ( InlineIsEqualGUID(&GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        v43 = v25;
        (*(void (__fastcall **)(_QWORD *))(*v25 + 8LL))(v25);
        CanCastTo = 0;
      }
      else
      {
        if ( InlineIsEqualGUID(&GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
        {
          v43 = v26;
          CanCastTo = 0;
LABEL_56:
          (*(void (__fastcall **)(_QWORD *))(*v26 + 8LL))(v26);
          goto LABEL_59;
        }
        if ( InlineIsEqualGUID(&GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
        {
          v43 = v26;
          CanCastTo = 0;
        }
        else
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::CanCastTo(
                        (__int64)(v26 + 1),
                        &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                        &v43);
          v26 = v43;
        }
        if ( CanCastTo >= 0 )
          goto LABEL_56;
      }
    }
    else
    {
      CanCastTo = ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD **))QueryInterface)(
                    punk,
                    &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                    &v43);
    }
LABEL_59:
    v29 = CanCastTo >= 0;
    v30 = punk;
    if ( !punk )
      goto LABEL_65;
    punk = 0LL;
    Release = (unsigned int (__fastcall *)(__int64, volatile int *))v30->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::Release )
    {
      if ( Microsoft::WRL::Details::SafeUnknownDecrementReference(
             (Microsoft::WRL::Details *)((char *)&v30[20].__vftable + 4),
             v28)
        || ((*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v32 + 72LL))(v32, 1LL),
            !Microsoft::WRL::Details::ModuleBase::module_) )
      {
LABEL_65:
        if ( !v29 )
        {
LABEL_82:
          if ( Service < 0 )
          {
            punk = 0LL;
            (*((void (__fastcall **)(RTL_SRWLOCK *, GUID *, IUnknown **))v19->Ptr + 4))(
              v19,
              &GUID_00000000_0000_0000_c000_000000000046,
              &punk);
            Service = IUnknown_QueryService(punk, a2, a3, a4);
            v41 = punk;
            if ( punk )
            {
              punk = 0LL;
              ((void (__fastcall *)(IUnknown *))v41->Release)(v41);
            }
          }
          v42 = v43;
          if ( !v43 )
            return (unsigned int)Service;
          v43 = 0LL;
          v17 = *(void (**)(void))(*v42 + 16LL);
LABEL_87:
          v17();
          return (unsigned int)Service;
        }
        punk = 0LL;
        v33 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IImmersiveMonitor **))(*v43 + 64LL);
        if ( v33 == CImmersiveMonitorManager::GetImmersiveProxyMonitor )
        {
          Service = -2147023728;
          v34 = (__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))v43[37];
          if ( !v34 )
            goto LABEL_72;
          v35 = *v34;
          if ( !v35 )
            goto LABEL_72;
          v36 = (**v35)(v35, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &punk);
        }
        else
        {
          v36 = v33((CImmersiveMonitorManager *)v43, (struct IImmersiveMonitor **)&punk);
        }
        Service = v36;
LABEL_72:
        if ( Service >= 0 )
        {
          v44[0] = 0LL;
          Service = ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD *))punk->QueryInterface)(
                      punk,
                      &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                      v44);
          if ( Service >= 0 )
          {
            v37 = *(__int64 (__fastcall **)(CImmersiveProxyMonitor *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v44[0] + 224LL);
            if ( v37 == CImmersiveProxyMonitor::QueryConnectedObjects )
              v38 = AgileProfferServiceImpl::QueryService((RTL_SRWLOCK *)(v44[0] + 8LL), a2, a3, a4);
            else
              v38 = v37((CImmersiveProxyMonitor *)v44[0], a2, a3, a4);
            Service = v38;
          }
          v39 = v44[0];
          if ( v44[0] )
          {
            v44[0] = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
          }
        }
        v40 = punk;
        if ( punk )
        {
          punk = 0LL;
          ((void (__fastcall *)(IUnknown *))v40->Release)(v40);
        }
        goto LABEL_82;
      }
      Release = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                       + 16LL);
    }
    ((void (*)(void))Release)();
    goto LABEL_65;
  }
  v9 = *(__int64 (__fastcall **)(__int64, const GUID *, void **))this[-16].Ptr;
  if ( (char *)v9 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::QueryInterface )
    return v9((__int64)&this[-16], a3, a4);
  *a4 = 0LL;
  if ( !InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    Service = Microsoft::WRL::FtmBase::CanCastTo(v11, a3, v10);
    if ( Service == -2147467262 )
    {
      if ( InlineIsEqualGUID(a3, &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352) )
      {
        *v13 = v14;
        Service = 0;
      }
      else
      {
        v15 = (void *)(v14 + 40);
        Data1 = a3->Data1;
        if ( a3->Data1 == 1939327382
          && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data2
          && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data4
          && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data4[4]
          || Data1 == -2012535048
          && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data2
          && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4
          && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4[4]
          || (v15 = (void *)(v14 + 48), Data1 == 1343284608)
          && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_5010e580_d3e8_48a3_ba30_a921b9565cf5.Data2
          && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_5010e580_d3e8_48a3_ba30_a921b9565cf5.Data4
          && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_5010e580_d3e8_48a3_ba30_a921b9565cf5.Data4[4] )
        {
          *a4 = v15;
          Service = 0;
        }
        else if ( Data1 == -881685728
               && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0.Data2
               && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0.Data4
               && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0.Data4[4] )
        {
          *a4 = v15;
          Service = 0;
        }
        else
        {
          Service = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::CanCastTo(
                      v14 + 96,
                      a3,
                      v13);
        }
      }
    }
    if ( Service < 0 )
      return (unsigned int)Service;
    v17 = *(void (**)(void))(*(_QWORD *)*a4 + 8LL);
    goto LABEL_87;
  }
  *v10 = v11;
  (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v11 + 8LL))(v11);
  return 0;
}
