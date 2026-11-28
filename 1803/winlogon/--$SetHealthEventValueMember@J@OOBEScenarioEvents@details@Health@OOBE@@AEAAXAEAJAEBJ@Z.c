/*
 * XREFs of ??$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAJAEBJ@Z @ 0x14001E79C
 * Callers:
 *     ??$SetEventValue@$0M@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x14001E6D0 (--$SetEventValue@$0M@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z.c)
 * Callees:
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthTrackingInfo@123@AEA_N2PEBG@Z @ 0x14001EAF8 (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x140021A84 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<long>(
        OOBE::Health::details::OOBEScenarioEvents *a1,
        _DWORD *a2,
        unsigned int *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 result; // rax

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    a1,
    (struct OOBE::Health::details::HealthInfoHeader *)&unk_140091420,
    164,
    &byte_1400914E8,
    &byte_1400914E9,
    L"Health");
  result = *a3;
  if ( (_DWORD)result != *a2 )
  {
    *a2 = result;
    byte_1400914E8 = 1;
    return OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
             v5,
             &unk_140091420,
             v6,
             &byte_1400914E8,
             &byte_1400914E9);
  }
  return result;
}
