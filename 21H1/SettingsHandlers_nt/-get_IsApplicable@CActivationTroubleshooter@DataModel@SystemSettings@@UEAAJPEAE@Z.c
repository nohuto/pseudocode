/*
 * XREFs of ?get_IsApplicable@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180083BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180080EC8 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008C2B0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationTroubleshooter::get_IsApplicable(
        SystemSettings::DataModel::CActivationTroubleshooter *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // edi
  int v4; // ebx
  unsigned __int8 v5; // al

  v2 = 0;
  if ( a2 )
  {
    if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent()
      || (v4 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 493),
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL),
          v5 = 0,
          v4) )
    {
      v5 = 1;
    }
    *a2 = v5;
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942487LL);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
