/*
 * XREFs of ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18000E18C
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x18000DFA0 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 *     ??1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x18032A494 (--1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ??1_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x18032A4C0 (--1_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ??1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x18032A4EC (--1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x18032AAA0 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18032D64C (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x18032FFD0 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180007EB4 (-LockExclusive@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?SetStopResult@?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18000E368 (-SetStopResult@-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?reset@?$shared_object@V?$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800186F8 (-reset@-$shared_object@V-$ActivityData@VProjectionManagerLogging@@U_TlgReflectorTag_Param0IsProv.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        _QWORD *a1)
{
  _QWORD *v2; // rdi
  _DWORD *v3; // rcx
  char v4; // si
  int v5; // eax
  __int64 v6; // rdx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1 + 38;
  if ( !a1[38] )
    goto LABEL_2;
  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    &SRWLock);
  if ( *v2 && *(_DWORD *)*v2 == 1 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    wil::details::shared_object<wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ProjectionManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v2);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v4 )
  {
LABEL_2:
    v3 = (_DWORD *)a1[6];
    if ( *v3 == 1 )
    {
      v5 = v3[21];
      LODWORD(SRWLock) = v5;
      v6 = 2147942974LL;
      if ( v5 < 0 )
        v6 = (unsigned int)v5;
      wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v3,
        v6,
        &SRWLock);
      (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
    }
  }
}
