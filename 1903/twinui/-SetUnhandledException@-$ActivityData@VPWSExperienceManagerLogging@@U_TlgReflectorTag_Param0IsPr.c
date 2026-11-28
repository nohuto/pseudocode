/*
 * XREFs of ?SetUnhandledException@?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ @ 0x180174D00
 * Callers:
 *     ??1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ @ 0x1800894F8 (--1OnShellRunningActivity@PlayToReceiverManagerTelemetry@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18008B2D4 (-Destroy@-$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ??1RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x18009B630 (--1RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x18009B6A4 (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 *     ??1InvokeAutoplayHandler@AutoplayUITelemetry@@QEAA@XZ @ 0x180172F30 (--1InvokeAutoplayHandler@AutoplayUITelemetry@@QEAA@XZ.c)
 *     ??1TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAA@XZ @ 0x1801CE10C (--1TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@.c)
 *     ?Destroy@?$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801CE524 (-Destroy@-$ActivityBase@VPlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows.c)
 *     ?Destroy@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18021765C (-Destroy@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflec.c)
 *     ??1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ @ 0x1802A412C (--1Mitigated@KeyboardOcclusionMitigationTelemetry@@QEAA@XZ.c)
 *     ??1ModernShareFlow@ModernShareTelemetry@@QEAA@XZ @ 0x1803AC568 (--1ModernShareFlow@ModernShareTelemetry@@QEAA@XZ.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18011158C (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

__int64 __fastcall wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException(
        wil::ActivityBase<ModernShareLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModernShareLogging,_TlgReflectorTag_Param0IsProviderType> *this)
{
  HRESULT hr; // ecx
  int m_stopCountExpected; // r8d
  HRESULT m_result; // edx
  wil::FailureInfo failure; // [rsp+20h] [rbp-98h] BYREF

  hr = -2147024322;
  m_stopCountExpected = this->m_stopCountExpected;
  if ( this->m_failure.m_failureInfo.hr < 0 )
    hr = this->m_failure.m_failureInfo.hr;
  if ( m_stopCountExpected < 1 )
  {
    memset_0((void *)&failure, 0, sizeof(failure));
    wil::details::WilFailFast(&failure);
  }
  m_result = this->m_result;
  if ( m_result >= 0 )
  {
    this->m_result = hr;
    m_result = hr;
  }
  this->m_stopCountExpected = m_stopCountExpected - 1;
  return (unsigned int)m_result;
}
