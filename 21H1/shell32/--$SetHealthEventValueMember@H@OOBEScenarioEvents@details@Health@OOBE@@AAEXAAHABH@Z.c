/*
 * XREFs of ??$SetHealthEventValueMember@H@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAHABH@Z @ 0x69C914CD
 * Callers:
 *     ??$SetEventValue@$0BB@_N@OOBEScenarioEvents@details@Health@OOBE@@QAEX_N@Z @ 0x69C9147F (--$SetEventValue@$0BB@_N@OOBEScenarioEvents@details@Health@OOBE@@QAEX_N@Z.c)
 * Callees:
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@123@AAUHealthTrackingInfo@123@AA_N2PBG@Z @ 0x69963CE0 (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@234@HAA_N1PBG@Z @ 0x69C91EDF (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AAEXAAUHealthInfoHeader@234@HAA_N1PBG@Z.c)
 */

LPCWSTR __thiscall OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<int>(
        OOBE::Health::details::OOBEScenarioEvents *this,
        LPCWSTR *a2,
        LPCWSTR *a3)
{
  LPCWSTR result; // eax

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    this,
    &pvData,
    168,
    &dword_69D445C8,
    &dword_69D445C8 + 1,
    L"Health");
  result = *a3;
  if ( *a3 != *a2 )
  {
    *a2 = result;
    dword_69D445C8 = 1;
    return OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
             (int)a2,
             (int)a2,
             &dword_69D445C8,
             (const WCHAR *)(&dword_69D445C8 + 1),
             (int)a2);
  }
  return result;
}
