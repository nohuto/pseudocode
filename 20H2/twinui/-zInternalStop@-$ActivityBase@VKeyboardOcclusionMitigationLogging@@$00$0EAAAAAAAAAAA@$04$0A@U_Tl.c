/*
 * XREFs of ?zInternalStop@?$ActivityBase@VKeyboardOcclusionMitigationLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800A3ABC
 * Callers:
 *     ?Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@@_N33333@Z @ 0x1800A3950 (-Stop@Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAAXUtagRECT@@0000PEBGW4IHM_DISPLAY_MODE@.c)
 *     ?StopActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@MEAAXXZ @ 0x18017E410 (-StopActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@MEAAXXZ @ 0x1801E4C00 (-StopActivity@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@MEAAXXZ.c)
 *     ?StopActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@MEAAXXZ @ 0x180276AE0 (-StopActivity@Mitigated@KeyboardOcclusionMitigationTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@HandlingInvocation@BackTelemetry@@MEAAXXZ @ 0x18037FEF0 (-StopActivity@HandlingInvocation@BackTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetMode@TabletModeControllerTelemetry@@MEAAXXZ @ 0x1803C03C0 (-StopActivity@SetMode@TabletModeControllerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TMCSwitchMode@TabletModeControllerTelemetry@@MEAAXXZ @ 0x1803C05E0 (-StopActivity@TMCSwitchMode@TabletModeControllerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TMChangeListener@TabletModeControllerTelemetry@@MEAAXXZ @ 0x1803C0800 (-StopActivity@TMChangeListener@TabletModeControllerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180056EF0 (-LockExclusive@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorT.c)
 */

void __fastcall wil::ActivityBase<KeyboardOcclusionMitigationLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
