/*
 * XREFs of ?zInternalStop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180115800
 * Callers:
 *     ?StopActivity@Invoke@ShellExperienceDispatcherTelemetry@@MEAAXXZ @ 0x18001F3F0 (-StopActivity@Invoke@ShellExperienceDispatcherTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@MEAAXXZ @ 0x18019D400 (-StopActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@MEAAXXZ @ 0x1802001A0 (-StopActivity@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@MEAAXXZ.c)
 *     ?StopActivity@HandlingInvocation@BackTelemetry@@MEAAXXZ @ 0x1803B2D60 (-StopActivity@HandlingInvocation@BackTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetMode@TabletModeControllerTelemetry@@MEAAXXZ @ 0x1803F8A60 (-StopActivity@SetMode@TabletModeControllerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TMCSwitchMode@TabletModeControllerTelemetry@@MEAAXXZ @ 0x1803F8D20 (-StopActivity@TMCSwitchMode@TabletModeControllerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TMChangeListener@TabletModeControllerTelemetry@@MEAAXXZ @ 0x1803F8FE0 (-StopActivity@TMChangeListener@TabletModeControllerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180018954 (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 */

void __fastcall wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
