/*
 * XREFs of ??$SetEventValue@$0BD@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x180447B90
 * Callers:
 *     ??$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x1804474C0 (--$HandleEvent@$0BD@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 * Callees:
 *     ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z @ 0x180447C3C (--$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAHAEBH@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x180447DEC (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall OOBE::Health::details::OOBEScenarioEvents::SetEventValue<19,long>(
        OOBE::Health::details::OOBEScenarioEvents *this,
        HRESULT cxhStartedResult)
{
  OOBE::Health::details::OOBEScenarioEvents *v3; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v4; // rcx
  OOBE::Health::details::OOBEScenarioEvents *attempts; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF
  HRESULT newValue; // [rsp+38h] [rbp+10h] BYREF

  newValue = cxhStartedResult;
  attempts = this;
  LOBYTE(attempts) = cxhStartedResult < 0;
  OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(
    this,
    &OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.cxhFailedToStart,
    (const bool *)&attempts);
  LODWORD(attempts) = OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.attemptsToLaunchCXH + 1;
  OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(
    v3,
    &OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.attemptsToLaunchCXH,
    (const HRESULT *)&attempts);
  if ( cxhStartedResult >= 0 )
  {
    if ( OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.cxhCrashed )
    {
      LOBYTE(newValue) = 0;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(
        v4,
        &OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.cxhCrashed,
        (const bool *)&newValue);
    }
    if ( OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.explorerCrashed )
    {
      LOBYTE(newValue) = 0;
      OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(
        v4,
        &OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.explorerCrashed,
        (const bool *)&newValue);
    }
  }
  else
  {
    OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(
      v4,
      &OOBE::Health::details::s_traits.m_traits.m_healthTrackingInfo.cxhStartedResult,
      &newValue);
  }
  OOBE::Health::details::OOBEScenarioEvents::Evaluate(v4);
}
