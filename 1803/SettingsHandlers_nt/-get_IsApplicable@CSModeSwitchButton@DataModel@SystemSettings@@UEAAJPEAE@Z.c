/*
 * XREFs of ?get_IsApplicable@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180032E80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIsSModeEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800310BC (-GetIsSModeEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800C96AC (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800C96E0 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSModeSwitchButton::get_IsApplicable(
        SystemSettings::DataModel::CSModeSwitchButton *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // di
  unsigned int v3; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int ActivationState; // eax
  SystemSettings::DataModel::CActivationStateSingleton *v7; // rax
  enum _SL_GENUINE_STATE v9; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0;
  v2 = 1;
  v3 = 0;
  v9 = SL_GEN_STATE_INVALID_LICENSE;
  *a2 = 0;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v9);
    v3 = ActivationState;
    if ( ActivationState < 0
      || (v7 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent(),
          ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetIsSModeEnabled(v7, &v10),
          v3 = ActivationState,
          ActivationState < 0) )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)ActivationState);
    }
    else
    {
      if ( v9 || !v10 )
        v2 = 0;
      *a2 = v2;
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
