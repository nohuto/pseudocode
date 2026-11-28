/*
 * XREFs of ?get_IsApplicable@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18008C670
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180080EC8 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSModeSwitchButton::get_IsApplicable(
        SystemSettings::DataModel::CSModeSwitchButton *this,
        bool *a2)
{
  bool v2; // di
  int v4; // ebx
  int v5; // r14d
  int v6; // ebp

  v2 = 0;
  *a2 = 0;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v4 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 493);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v5 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 490);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v6 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 491);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    if ( !v4 && v5 )
      v2 = v6 != 0;
    *a2 = v2;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  return 0LL;
}
