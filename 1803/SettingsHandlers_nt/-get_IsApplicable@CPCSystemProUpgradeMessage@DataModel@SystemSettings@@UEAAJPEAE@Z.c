/*
 * XREFs of ?get_IsApplicable@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CD2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800C96AC (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800C96E0 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsStoreUpgradeAllowed@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800CB044 (-IsStoreUpgradeAllowed@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProUpgradeMessage::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemProUpgradeMessage *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // di
  unsigned int v4; // ebx
  enum _SL_GENUINE_STATE *Current; // rax
  int ActivationState; // eax
  SystemSettings::DataModel::CActivationStateSingleton *v7; // rax
  int v9; // [rsp+40h] [rbp+18h] BYREF
  enum _SL_GENUINE_STATE v10; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0;
  v2 = 1;
  v10 = SL_GEN_STATE_INVALID_LICENSE;
  v4 = 0;
  if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
LABEL_7:
    v2 = 0;
LABEL_8:
    *a2 = v2;
    goto LABEL_9;
  }
  Current = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v10);
  v4 = ActivationState;
  if ( ActivationState >= 0 )
  {
    v7 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    ActivationState = SystemSettings::DataModel::CActivationStateSingleton::IsStoreUpgradeAllowed(v7, &v9);
    v4 = ActivationState;
    if ( ActivationState >= 0 )
    {
      if ( v9 && v10 == SL_GEN_STATE_IS_GENUINE )
        goto LABEL_8;
      goto LABEL_7;
    }
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ActivationState);
LABEL_9:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
