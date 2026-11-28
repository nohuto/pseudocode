/*
 * XREFs of ?Destroy@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18000E5E8
 * Callers:
 *     ??1WindowReadyForPresentation@CUITelemetry@@QEAA@XZ @ 0x18000C420 (--1WindowReadyForPresentation@CUITelemetry@@QEAA@XZ.c)
 *     ??1SuspendComponent@CUITelemetry@@QEAA@XZ @ 0x180019D4C (--1SuspendComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1ShowComponent@CUITelemetry@@QEAA@XZ @ 0x180019FB4 (--1ShowComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1ViewEvent@CUITelemetry@@QEAA@XZ @ 0x180095DA4 (--1ViewEvent@CUITelemetry@@QEAA@XZ.c)
 *     ??1CloseComponent@CUITelemetry@@QEAA@XZ @ 0x18012ECA0 (--1CloseComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1HideComponent@CUITelemetry@@QEAA@XZ @ 0x18012EDAC (--1HideComponent@CUITelemetry@@QEAA@XZ.c)
 *     ??1RemoveComponent@CUITelemetry@@QEAA@XZ @ 0x18012EDFC (--1RemoveComponent@CUITelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?ReportStopActivity@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18000E2E4 (-ReportStopActivity@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18001AE8C (-reset@-$shared_object@V-$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180046608 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?SetStopResult@?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180096678 (-SetStopResult@-$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 */

void __fastcall wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        CUITelemetry::WindowReadyForPresentation *this)
{
  _QWORD *v1; // rdi
  _DWORD *v3; // rcx
  char v4; // si
  __int64 v5; // rdx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)((char *)this + 304);
  if ( !*((_QWORD *)this + 38) )
    goto LABEL_2;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &SRWLock);
  if ( *v1 && *(_DWORD *)*v1 == 1 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    wil::details::shared_object<wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v4 )
  {
LABEL_2:
    v3 = (_DWORD *)*((_QWORD *)this + 6);
    if ( *v3 == 1 )
    {
      LODWORD(SRWLock) = v3[21];
      v5 = 2147942974LL;
      if ( (int)SRWLock < 0 )
        v5 = (unsigned int)SRWLock;
      wil::ActivityBase<WindowMessageServiceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v3,
        v5,
        &SRWLock);
      wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        this,
        (int)SRWLock);
    }
  }
}
