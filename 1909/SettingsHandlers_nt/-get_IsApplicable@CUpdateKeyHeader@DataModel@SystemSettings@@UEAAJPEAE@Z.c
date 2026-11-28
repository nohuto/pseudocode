/*
 * XREFs of ?get_IsApplicable@CUpdateKeyHeader@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F5D60
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800F16B8 (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800F16F0 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CUpdateKeyHeader::get_IsApplicable(
        SystemSettings::DataModel::CUpdateKeyHeader *this,
        bool *a2)
{
  bool v2; // di
  unsigned int v4; // ebx
  int v5; // ecx
  enum _SL_GENUINE_STATE *Current; // rax
  int ActivationState; // eax
  enum _SL_GENUINE_STATE v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v4 = 0;
  v9 = SL_GEN_STATE_INVALID_LICENSE;
  if ( a2 )
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      Current = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v9);
      v4 = ActivationState;
      if ( ActivationState < 0 )
      {
        v5 = ActivationState;
        goto LABEL_3;
      }
      v2 = v9 == SL_GEN_STATE_IS_GENUINE;
    }
    *a2 = v2;
    goto LABEL_9;
  }
  v4 = -2147024809;
  v5 = -2147024809;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_9:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
