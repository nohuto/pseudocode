/*
 * XREFs of ?QueryService@CImmersiveMonitorManager@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180029910
 * Callers:
 *     <none>
 * Callees:
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x1800143D0 (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18002C8D0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotif.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT __fastcall CImmersiveMonitorManager::QueryService(
        CImmersiveMonitorManager *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int CanCastTo; // edi
  __int64 v8; // rax
  __int64 (__fastcall *v9)(char *, const struct _GUID *, void **); // r10
  const GUID *v10; // rcx
  void *v11; // r9
  _DWORD *v12; // r8
  __int64 v13; // r9
  char *v14; // r8
  void (*v15)(void); // rax
  HRESULT result; // eax
  RTL_SRWLOCK *v17; // rbx
  int (*v18)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **); // rax
  unsigned int v19; // r13d
  void (__fastcall ***Ptr)(PVOID, GUID *, IUnknown **); // r9
  IUnknown *v21; // r9
  HRESULT v22; // esi
  IUnknown *v23; // rcx
  IUnknown *punk; // [rsp+88h] [rbp+20h] BYREF

  CanCastTo = 0;
  *a4 = 0LL;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_IImmersiveMonitorService.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_IImmersiveMonitorService.Revision )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_IImmersiveMonitorService.SubAuthority;
  if ( !v8 )
  {
    v9 = (__int64 (__fastcall *)(char *, const struct _GUID *, void **))**((_QWORD **)this - 9);
    if ( (char *)v9 != (char *)&Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::QueryInterface )
      return v9((char *)this - 72, a3, a4);
    *a4 = 0LL;
    if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a4 = v11;
      v15 = *(void (**)(void))(*(_QWORD *)v11 + 8LL);
    }
    else
    {
      if ( InlineIsEqualGUID(v10, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
      {
        *a4 = (void *)v13;
      }
      else
      {
        if ( *v12 == 3
          && v12[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
          && v12[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
          && v12[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
        {
          *a4 = (void *)v13;
        }
        else if ( *v12 == -62389853
               && *(_DWORD *)&a3->Data2 == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
               && *(_DWORD *)a3->Data4 == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
               && *(_DWORD *)&a3->Data4[4] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
        {
          *a4 = (void *)(v13 + 32);
        }
        else if ( InlineIsEqualGUID(a3, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
        {
          *a4 = v14;
        }
        else
        {
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::CanCastTo(
                        v14 + 8,
                        a3,
                        a4);
        }
        if ( CanCastTo < 0 )
          return CanCastTo;
      }
      v15 = *(void (**)(void))(*(_QWORD *)*a4 + 8LL);
    }
    v15();
    return CanCastTo;
  }
  v17 = (RTL_SRWLOCK *)((char *)this - 40);
  punk = 0LL;
  v18 = *(int (**)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **))(*((_QWORD *)this - 5) + 32LL);
  if ( v18 == CWRLObjectWithGITSite::GetSite )
  {
    punk = 0LL;
    v19 = 0;
    AcquireSRWLockShared(v17 + 2);
    Ptr = (void (__fastcall ***)(PVOID, GUID *, IUnknown **))v17[4].Ptr;
    if ( !Ptr )
    {
      v19 = (unsigned int)v17[3].Ptr;
      goto LABEL_24;
    }
    if ( (char *)**Ptr == (char *)&Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::QueryInterface )
    {
      punk = 0LL;
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
        || InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      {
        punk = v21;
      }
      else
      {
        if ( (int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::CanCastTo(
                    &v21[1],
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &punk) < 0 )
          goto LABEL_24;
        v21 = punk;
      }
      ((void (__fastcall *)(IUnknown *))v21->AddRef)(v21);
    }
    else
    {
      (**Ptr)(v17[4].Ptr, &GUID_00000000_0000_0000_c000_000000000046, &punk);
    }
LABEL_24:
    ReleaseSRWLockShared(v17 + 2);
    if ( v19 )
    {
      punk = 0LL;
      if ( (int)GlobalInterfaceTable::s_Retrieve() >= 0 )
        ((void (__fastcall *)(struct IGlobalInterfaceTable *, _QWORD, GUID *, IUnknown **))GlobalInterfaceTable::s_pGlobalInterfaceTable->GetInterfaceFromGlobal)(
          GlobalInterfaceTable::s_pGlobalInterfaceTable,
          v19,
          &GUID_00000000_0000_0000_c000_000000000046,
          &punk);
    }
    goto LABEL_25;
  }
  ((void (__fastcall *)(RTL_SRWLOCK *, GUID *, IUnknown **))v18)(v17, &GUID_00000000_0000_0000_c000_000000000046, &punk);
LABEL_25:
  result = IUnknown_QueryService(punk, a2, a3, a4);
  v22 = result;
  v23 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v23->Release)(v23);
    return v22;
  }
  return result;
}
