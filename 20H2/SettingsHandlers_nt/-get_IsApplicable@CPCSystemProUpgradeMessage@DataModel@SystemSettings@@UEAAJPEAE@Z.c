/*
 * XREFs of ?get_IsApplicable@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800864F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800815A8 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProUpgradeMessage::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemProUpgradeMessage *this,
        bool *a2)
{
  bool v3; // di
  int v4; // ebp
  int v5; // ebx

  v3 = 0;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v4 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 493);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    v5 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 487);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
    if ( v5 )
      v3 = v4 == 0;
  }
  *a2 = v3;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  return 0LL;
}
