/*
 * XREFs of ?get_IsApplicable@CActivationBuyKeyActivated@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180082E50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180080EC8 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?get_IsApplicable@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800829E0 (-get_IsApplicable@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008C2B0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008C324 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationBuyKeyActivated::get_IsApplicable(
        SystemSettings::DataModel::CActivationBuyKeyActivated *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // si
  unsigned int v5; // edi
  __int64 v6; // rcx
  int v7; // ebx
  int IsApplicable; // eax
  unsigned __int8 v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v10 = 0;
  v5 = 0;
  if ( a2 )
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      v7 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 493);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
      if ( !v7 )
      {
        IsApplicable = SystemSettings::DataModel::CActivationBuyKey::get_IsApplicable(this, &v10);
        v5 = IsApplicable;
        if ( IsApplicable < 0 )
        {
          v6 = (unsigned int)IsApplicable;
          goto LABEL_3;
        }
        v2 = v10;
      }
    }
    *a2 = v2;
    goto LABEL_10;
  }
  v5 = -2147024809;
  v6 = 2147942487LL;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return v5;
}
