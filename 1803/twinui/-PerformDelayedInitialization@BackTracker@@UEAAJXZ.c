/*
 * XREFs of ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x180330690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x18032F898 (-Destroy@BackTracker@@AEAAXXZ.c)
 *     ?LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1803318D4 (-LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorMa.c)
 */

__int64 __fastcall BackTracker::PerformDelayedInitialization(BackTracker *this)
{
  void **v1; // rdi
  BackTracker *v3; // rbx
  char v4; // r15
  HRESULT Service; // eax
  unsigned __int32 v6; // edi
  __int64 v7; // rdx
  _QWORD *v8; // r14
  __int64 v9; // rsi
  int Instance; // eax
  __int64 v11; // rdx
  const struct _GUID *v12; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF
  struct IShellTargetingContractManager *v16; // [rsp+58h] [rbp+10h] BYREF

  v1 = (void **)((char *)this + 480);
  v3 = (BackTracker *)((char *)this - 24);
  v4 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 60);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_ImmersiveLauncher,
              &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
              v1);
  v6 = Service;
  if ( Service < 0 )
  {
    v7 = 134LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)Service);
LABEL_25:
    BackTracker::Destroy(v3);
    return v6;
  }
  v8 = (_QWORD *)((char *)this + 488);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 61);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_ShellTargetingTracker,
              &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
              (void **)this + 61);
  v6 = Service;
  if ( Service < 0 )
  {
    v7 = 136LL;
    goto LABEL_17;
  }
  Service = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v8 + 24LL))(
              *v8,
              ((unsigned __int64)this + 96) & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64),
              (char *)this + 536);
  v6 = Service;
  if ( Service < 0 )
  {
    v7 = 137LL;
    goto LABEL_17;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 64);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
              &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
              (void **)this + 64);
  v6 = Service;
  if ( Service < 0 )
  {
    v7 = 139LL;
    goto LABEL_17;
  }
  Service = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 64) + 24LL))(
              *((_QWORD *)this + 64),
              ((unsigned __int64)this + 104) & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64),
              (char *)this + 548);
  v6 = Service;
  if ( Service < 0 )
  {
    v7 = 140LL;
    goto LABEL_17;
  }
  v9 = *v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 72);
  Service = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v9 + 40LL))(
              v9,
              (char *)this + 568,
              (char *)this + 576);
  v6 = Service;
  if ( Service < 0 )
  {
    v7 = 143LL;
    goto LABEL_17;
  }
  Service = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 63) + 24LL))(
              *((_QWORD *)this + 63),
              &v15);
  v6 = Service;
  if ( Service < 0 )
  {
    v7 = 148LL;
    goto LABEL_17;
  }
  Service = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 10) + 24LL))((char *)this + 80, v15);
  v6 = Service;
  if ( Service < 0 )
  {
    v7 = 149LL;
    goto LABEL_17;
  }
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Instance = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellTargetingContractManager **))*v8)(
               *v8,
               &GUID_c59a546b_412b_40f3_b151_9b3202e2835f,
               &v16);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v11 = 153LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_24;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 66);
  Instance = LauncherContract_CreateInstance(
               v16,
               *((struct IImmersiveMonitorManager **)this + 59),
               v12,
               (void **)this + 66);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v11 = 154LL;
    goto LABEL_22;
  }
  v4 = 0;
  v6 = 0;
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  if ( v4 )
    goto LABEL_25;
  return v6;
}
