/*
 * XREFs of ?get_IsApplicable@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180038090
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIsSModeEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800360B4 (-GetIsSModeEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?GetIsSModeSwitchAllowed@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800360EC (-GetIsSModeSwitchAllowed@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800D48E8 (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800D4920 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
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
  SystemSettings::DataModel::CActivationStateSingleton *v8; // rax
  enum _SL_GENUINE_STATE v10; // [rsp+48h] [rbp+10h] BYREF
  int v11; // [rsp+50h] [rbp+18h] BYREF
  int v12; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0;
  v2 = 1;
  v12 = 0;
  v3 = 0;
  v10 = SL_GEN_STATE_INVALID_LICENSE;
  *a2 = 0;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v10);
    v3 = ActivationState;
    if ( ActivationState < 0
      || (v7 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent(),
          ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetIsSModeEnabled(v7, &v11),
          v3 = ActivationState,
          ActivationState < 0)
      || (v8 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent(),
          ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetIsSModeSwitchAllowed(v8, &v12),
          v3 = ActivationState,
          ActivationState < 0) )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)ActivationState);
    }
    else
    {
      if ( v10 || !v11 || !v12 )
        v2 = 0;
      *a2 = v2;
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
