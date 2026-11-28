/*
 * XREFs of ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800D48E8
 * Callers:
 *     ?get_IsApplicable@CActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180036B40 (-get_IsApplicable@CActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180036BE0 (-get_IsApplicable@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180038090 (-get_IsApplicable@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D56A0 (-GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D5B70 (-GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800D6210 (-Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800D6350 (-Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_Description@CActivationNonActivatedInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D80A0 (-get_Description@CActivationNonActivatedInstructions@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRI.c)
 *     ?get_IsApplicable@CActivationBenefitMessage@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D86B0 (-get_IsApplicable@CActivationBenefitMessage@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D87B0 (-get_IsApplicable@CActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CActivationChangePkActivated@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D8850 (-get_IsApplicable@CActivationChangePkActivated@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D88E0 (-get_IsApplicable@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CActivationNonActivatedInstructions@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D8960 (-get_IsApplicable@CActivationNonActivatedInstructions@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D8A60 (-get_IsApplicable@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemPartialPKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D8B80 (-get_IsApplicable@CPCSystemPartialPKey@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemProUpgradeInstructions@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D8C40 (-get_IsApplicable@CPCSystemProUpgradeInstructions@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D8CB0 (-get_IsApplicable@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D8D50 (-get_IsApplicable@CPCSystemProductId@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CUpdateKeyHeader@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D8F50 (-get_IsApplicable@CUpdateKeyHeader@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(
        enum _SL_GENUINE_STATE *this,
        enum _SL_GENUINE_STATE *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
  {
    *a2 = this[493];
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
