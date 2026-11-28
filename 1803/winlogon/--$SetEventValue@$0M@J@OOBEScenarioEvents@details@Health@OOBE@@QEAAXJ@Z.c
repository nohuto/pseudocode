/*
 * XREFs of ??$SetEventValue@$0M@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x14001E6D0
 * Callers:
 *     ??$HandleEvent@$0M@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x14001E418 (--$HandleEvent@$0M@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 * Callees:
 *     ??$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAJAEBJ@Z @ 0x14001E79C (--$SetHealthEventValueMember@J@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAJAEBJ@Z.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x14001E818 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthTrackingInfo@123@AEA_N2PEBG@Z @ 0x14001EAF8 (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x140021A84 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::SetEventValue<12,long>(__int64 a1, int a2)
{
  int v3; // edi
  OOBE::Health::details::OOBEScenarioEvents *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>((struct OOBE::Health::details::HealthInfoHeader *)&unk_140091420);
  v3 = dword_140091480 + 1;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v4,
    (struct OOBE::Health::details::HealthInfoHeader *)&unk_140091420,
    164,
    &byte_1400914E8,
    &byte_1400914E9,
    L"Health");
  if ( v3 != dword_140091480 )
  {
    dword_140091480 = v3;
    byte_1400914E8 = 1;
    OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
      v5,
      &unk_140091420,
      v6,
      &byte_1400914E8,
      &byte_1400914E9);
  }
  if ( a2 < 0 )
    OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<long>(v5, &unk_14009147C, &v8);
  return OOBE::Health::details::OOBEScenarioEvents::Evaluate((OOBE::Health::details::OOBEScenarioEvents *)&unk_140091420);
}
