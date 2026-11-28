/*
 * XREFs of ??1OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ @ 0x1400014B4
 * Callers:
 *     OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits__ @ 0x140006270 (OOBE--Health--details--_dynamic_atexit_destructor_for__s_traits__.c)
 *     OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits___0 @ 0x140006280 (OOBE--Health--details--_dynamic_atexit_destructor_for__s_traits___0.c)
 * Callees:
 *     ??$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUCensusTrackingInfo@123@AEA_N2PEBG@Z @ 0x14001E8A0 (--$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthEvaluationInfo@123@AEA_N2PEBG@Z @ 0x14001E9CC (--$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@.c)
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthTrackingInfo@123@AEA_N2PEBG@Z @ 0x14001EAF8 (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 */

void __fastcall OOBE::Health::details::OOBEHealthTracker::~OOBEHealthTracker(
        OOBE::Health::details::OOBEHealthTracker *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r8

  OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
    this,
    this,
    a3,
    (char *)this + 200,
    (char *)this + 201);
  OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::CensusTrackingInfo>(
    v4,
    (char *)this + 168,
    v5,
    (char *)this + 202,
    (char *)this + 203);
  OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthEvaluationInfo>(
    v6,
    (char *)this + 184,
    v7,
    (char *)this + 204,
    (char *)this + 205);
}
