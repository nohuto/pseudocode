/*
 * XREFs of ??1OOBEScenarioEvents@details@Health@OOBE@@QAE@XZ @ 0x6995E2CF
 * Callers:
 *     OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits__ @ 0x699D0630 (OOBE--Health--details--_dynamic_atexit_destructor_for__s_traits__.c)
 * Callees:
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUHealthEvaluationInfo@123@AA_N2PBG@Z @ 0x69963AD0 (--$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@.c)
 *     ??$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUCensusTrackingInfo@123@AA_N2PBG@Z @ 0x69963BD8 (--$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUHealthTrackingInfo@123@AA_N2PBG@Z @ 0x69963CE0 (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall OOBE::Health::details::OOBEScenarioEvents::~OOBEScenarioEvents(
        OOBE::Health::details::OOBEScenarioEvents *this)
{
  int v1; // ecx
  int v2; // ecx

  OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
    this,
    this,
    &dword_69D445C8,
    &dword_69D445C8 + 1,
    this);
  OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::CensusTrackingInfo>(
    &byte_69D445AC,
    v1,
    (int)(&dword_69D445C8 + 2),
    (int)(&dword_69D445C8 + 3),
    v1);
  OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthEvaluationInfo>(
    (BYTE *)&dword_69D445B9 + 3,
    v2,
    (int)&word_69D445CC,
    (int)(&word_69D445CC + 1),
    v2);
}
