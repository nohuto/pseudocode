/*
 * XREFs of ?zInternalStart@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000E510
 * Callers:
 *     ?StartActivity@WindowReadyForPresentation@CUITelemetry@@QEAAXXZ @ 0x18000C33C (-StartActivity@WindowReadyForPresentation@CUITelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SuspendComponent@CUITelemetry@@QEAAXKIE@Z @ 0x180019C20 (-StartActivity@SuspendComponent@CUITelemetry@@QEAAXKIE@Z.c)
 *     ?StartActivity@ShowComponent@CUITelemetry@@QEAAXKI@Z @ 0x180019EB0 (-StartActivity@ShowComponent@CUITelemetry@@QEAAXKI@Z.c)
 *     ?StartActivity@CloseComponent@CUITelemetry@@QEAAXKI@Z @ 0x180130844 (-StartActivity@CloseComponent@CUITelemetry@@QEAAXKI@Z.c)
 *     ?StartActivity@HideComponent@CUITelemetry@@QEAAXKI@Z @ 0x1801309A8 (-StartActivity@HideComponent@CUITelemetry@@QEAAXKI@Z.c)
 *     ?StartActivity@RemoveComponent@CUITelemetry@@QEAAXI@Z @ 0x180130C44 (-StartActivity@RemoveComponent@CUITelemetry@@QEAAXI@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     TraceLoggingProviderEnabled @ 0x180043358 (TraceLoggingProviderEnabled.c)
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180046608 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

void __fastcall wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(__int64 a1)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v3; // rcx
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+18h] BYREF

  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = *(_QWORD *)(a1 + 48);
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`CUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = qword_18055B090;
    qword_18055B090[0] = &TabletModeControllerTelemetry::`vftable';
    qword_18055B0A8 = (struct _TlgProvider_t *)&`CUITelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055B090, qword_18055B0A8);
    InitOnceComplete(&`CUITelemetry::Instance'::`2'::wrapper, 0, qword_18055B090);
  }
  if ( TraceLoggingProviderEnabled(*((TraceLoggingHProvider *)Context + 1), 5u, 0LL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  v3 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
}
