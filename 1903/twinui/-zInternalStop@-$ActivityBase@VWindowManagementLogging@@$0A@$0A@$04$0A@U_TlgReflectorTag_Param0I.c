/*
 * XREFs of ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18009F148
 * Callers:
 *     ?StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MEAAXXZ @ 0x1800184E0 (-StopActivity@CalculateRudeWindows@RudeWindowTraceLogging@@MEAAXXZ.c)
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x18009ECF0 (-Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW.c)
 *     ?StopActivity@EnumSnappedWindows@CSnapComponentTelemetry@@MEAAXXZ @ 0x1800A03F0 (-StopActivity@EnumSnappedWindows@CSnapComponentTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ProcessView@CSnapComponentTelemetry@@MEAAXXZ @ 0x1803C10D0 (-StopActivity@ProcessView@CSnapComponentTelemetry@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *this)
{
  _RTL_SRWLOCK *m_pCopy; // rdi
  PSRWLOCK *p_SRWLock; // rax
  char v4; // bl
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK v6; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(SRWLock) = 0;
  m_pCopy = (_RTL_SRWLOCK *)this->m_sharedActivityData.m_pCopy;
  if ( m_pCopy )
  {
    m_pCopy += 31;
    AcquireSRWLockExclusive(m_pCopy);
    p_SRWLock = &v6;
    v4 = 1;
  }
  else
  {
    p_SRWLock = &SRWLock;
    v4 = 2;
  }
  *p_SRWLock = 0LL;
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v4 & 1) != 0 && v6 )
    ReleaseSRWLockExclusive(v6);
  this->m_pActivityData->m_State = Stopped;
  if ( m_pCopy )
    ReleaseSRWLockExclusive(m_pCopy);
}
