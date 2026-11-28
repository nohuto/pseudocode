/*
 * XREFs of ?get_IsApplicable@CActivationChangePkActivated@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F4C70
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EE93C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800F0CE8 (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800F0D20 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F2BDC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationChangePkActivated::get_IsApplicable(
        SystemSettings::DataModel::CActivationChangePkActivated *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // di
  unsigned int v3; // ebx
  int v5; // ecx
  enum _SL_GENUINE_STATE *Current; // rax
  int ActivationState; // eax
  enum _SL_GENUINE_STATE v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v9 = SL_GEN_STATE_INVALID_LICENSE;
  v3 = 0;
  if ( a2 )
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      Current = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v9);
      v3 = ActivationState;
      if ( ActivationState < 0 )
      {
        v5 = ActivationState;
        goto LABEL_3;
      }
      if ( v9 == SL_GEN_STATE_IS_GENUINE )
      {
        v2 = 1;
        v3 = 0;
      }
    }
    *a2 = v2;
    goto LABEL_10;
  }
  v3 = -2147024809;
  v5 = -2147024809;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
