/*
 * XREFs of ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x14001E818
 * Callers:
 *     ??$SetEventValue@$0M@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x14001E6D0 (--$SetEventValue@$0M@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z.c)
 *     ??$HandleEvent@$0BI@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x14004E990 (--$HandleEvent@$0BI@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 * Callees:
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthTrackingInfo@123@AEA_N2PEBG@Z @ 0x14001EAF8 (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x140021A84 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 */

char __fastcall OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>(
        struct OOBE::Health::details::HealthInfoHeader *a1,
        _BYTE *a2,
        char *a3)
{
  _BYTE *v3; // rdi
  char *v6; // rbp
  __int64 v8; // rcx
  __int64 v9; // r8
  char result; // al

  v3 = (char *)a1 + 200;
  v6 = (char *)a1 + 201;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(a1, a1, 164, (bool *)a1 + 200, (bool *)a1 + 201, L"Health");
  result = *a3;
  if ( *a3 != *a2 )
  {
    *a2 = result;
    *v3 = 1;
    return OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
             v8,
             a1,
             v9,
             v3,
             v6);
  }
  return result;
}
