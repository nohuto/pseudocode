/*
 * XREFs of ?GetIsSModeEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800460A0
 * Callers:
 *     ?get_IsApplicable@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180048040 (-get_IsApplicable@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_Description@CPCSystemActivationLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F5020 (-get_Description@CPCSystemActivationLink@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetIsSModeEnabled(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        int *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
  {
    *a2 = *((_DWORD *)this + 490);
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942487LL);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
