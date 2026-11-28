/*
 * XREFs of ??0OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ @ 0x180032D00
 * Callers:
 *     OOBE::Health::details::_dynamic_initializer_for__s_traits__ @ 0x1800058A0 (OOBE--Health--details--_dynamic_initializer_for__s_traits__.c)
 * Callees:
 *     <none>
 */

void __fastcall OOBE::Health::details::OOBEHealthTracker::OOBEHealthTracker(
        OOBE::Health::details::OOBEHealthTracker *this)
{
  OOBE::Health::details::s_traits.m_traits.m_healthTrackingHeader.version = 14;
  *(_QWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingHeader.unused1 = 0x1000000LL;
  *(_QWORD *)&OOBE::Health::details::s_traits.m_traits.m_censusTrackingHeader.unused1 = 0LL;
  *(_OWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoHeader.unused1 = 0uLL;
  *(_QWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.zdpDownloadAttempted = 0LL;
  *(_QWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.cxhCrashed = 0LL;
  *(_QWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.oobeCompleted = 0LL;
  OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.featureUpdateScanFailed = 0;
  *(_QWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.numberOfRecoveryOOBEStarts = 0LL;
  OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.numberOfExpectedMachineReboots = 0;
  *(_OWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.numberOfUnexpectedMachineReboots = 0LL;
  *(_OWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.numberofAttemptsToShowMicrosoftEula = 0LL;
  *(_OWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.zdpDownloadResult = 0LL;
  *(_OWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.defaultUser0SignInResult = 0LL;
  *(_OWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.numberOfSihostCrashes = 0LL;
  *(_OWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.attemptsToLaunchCXH = 0LL;
  *(_OWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.numberOfMSASignInAttempts = 0LL;
  *(_QWORD *)&OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.numberOfUserOOBEFailures = 0LL;
  OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.featureUpdateScanResult = 0;
  OOBE::Health::details::s_traits.m_traits.m_censusTrackingHeader.version = 14;
  *(_DWORD *)&OOBE::Health::details::s_traits.m_traits.m_censusTrackingInfo.retailDemoEnabled = 0;
  *(_DWORD *)&OOBE::Health::details::s_traits.m_traits.m_censusTrackingInfo.syspreped = 234881024;
  OOBE::Health::details::s_traits.m_traits.m_healthEvaluationInfoRead = 0;
}
