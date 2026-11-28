/*
 * XREFs of ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x1800275A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18005DCB0 (-LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorMa.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x18037EF3C (-Destroy@BackTracker@@AEAAXXZ.c)
 */

__int64 __fastcall BackTracker::PerformDelayedInitialization(BackTracker *this)
{
  void **v1; // rdi
  BackTracker *v3; // rbx
  char v4; // r15
  __int64 v5; // rcx
  HRESULT Service; // eax
  unsigned __int32 v7; // edi
  _QWORD *v8; // r14
  __int64 v9; // rcx
  _QWORD *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rsi
  int Instance; // eax
  const struct _GUID *v14; // r8
  __int64 v15; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v21; // [rsp+50h] [rbp+8h] BYREF
  struct IShellTargetingContractManager *v22; // [rsp+58h] [rbp+10h] BYREF

  v1 = (void **)((char *)this + 480);
  v3 = (BackTracker *)((char *)this - 24);
  v4 = 1;
  v5 = *((_QWORD *)this + 60);
  if ( v5 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_ImmersiveLauncher,
              &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
              v1);
  v7 = Service;
  if ( Service < 0 )
  {
    v17 = 134LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)Service,
      v19);
    goto LABEL_31;
  }
  v8 = (_QWORD *)((char *)this + 488);
  v9 = *((_QWORD *)this + 61);
  if ( v9 )
  {
    *v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_ShellTargetingTracker,
              &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
              (void **)this + 61);
  v7 = Service;
  if ( Service < 0 )
  {
    v17 = 136LL;
    goto LABEL_30;
  }
  Service = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v8 + 24LL))(
              *v8,
              ((unsigned __int64)this + 96) & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64),
              (char *)this + 536);
  v7 = Service;
  if ( Service < 0 )
  {
    v17 = 137LL;
    goto LABEL_30;
  }
  v10 = (_QWORD *)((char *)this + 512);
  v11 = *((_QWORD *)this + 64);
  if ( v11 )
  {
    *v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
              &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
              (void **)this + 64);
  v7 = Service;
  if ( Service < 0 )
  {
    v17 = 139LL;
    goto LABEL_30;
  }
  Service = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v10 + 24LL))(
              *v10,
              ((unsigned __int64)this + 104) & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64),
              (char *)this + 548);
  v7 = Service;
  if ( Service < 0 )
  {
    v17 = 140LL;
    goto LABEL_30;
  }
  v12 = *v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 72);
  Service = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v12 + 40LL))(
              v12,
              (char *)this + 568,
              (char *)this + 576);
  v7 = Service;
  if ( Service < 0 )
  {
    v17 = 143LL;
    goto LABEL_30;
  }
  Service = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 63) + 24LL))(
              *((_QWORD *)this + 63),
              &v21);
  v7 = Service;
  if ( Service < 0 )
  {
    v17 = 148LL;
    goto LABEL_30;
  }
  Service = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 10) + 24LL))((char *)this + 80, v21);
  v7 = Service;
  if ( Service < 0 )
  {
    v17 = 149LL;
    goto LABEL_30;
  }
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
  Instance = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellTargetingContractManager **))*v8)(
               *v8,
               &GUID_c59a546b_412b_40f3_b151_9b3202e2835f,
               &v22);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v18 = 153LL;
  }
  else
  {
    v15 = *((_QWORD *)this + 66);
    if ( v15 )
    {
      *((_QWORD *)this + 66) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    Instance = LauncherContract_CreateInstance(
                 v22,
                 *((struct IImmersiveMonitorManager **)this + 59),
                 v14,
                 (void **)this + 66);
    v7 = Instance;
    if ( Instance >= 0 )
    {
      v4 = 0;
      v7 = 0;
      goto LABEL_20;
    }
    v18 = 154LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)(unsigned int)Instance,
    v19);
LABEL_20:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
  if ( v4 )
LABEL_31:
    BackTracker::Destroy(v3);
  return v7;
}
