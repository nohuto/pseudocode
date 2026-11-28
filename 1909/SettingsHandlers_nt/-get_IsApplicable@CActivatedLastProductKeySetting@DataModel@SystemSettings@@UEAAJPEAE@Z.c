/*
 * XREFs of ?get_IsApplicable@CActivatedLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180046B20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x18004675C (-IsErrorPresentInRegistry@CLastProductKeySetting@DataModel@SystemSettings@@IEAAJPEAE@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800F16B8 (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800F16F0 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivatedLastProductKeySetting::get_IsApplicable(
        SystemSettings::DataModel::CActivatedLastProductKeySetting *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // di
  unsigned int v4; // ebx
  __int64 v5; // rcx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  SystemSettings::DataModel::CLastProductKeySetting *v7; // rcx
  int IsErrorPresentInRegistry; // eax
  unsigned __int8 v10; // [rsp+38h] [rbp+10h] BYREF
  _SL_GENUINE_STATE v11; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v11 = SL_GEN_STATE_INVALID_LICENSE;
  v10 = 0;
  v4 = 0;
  if ( a2 )
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v11);
      if ( v11 == SL_GEN_STATE_IS_GENUINE )
      {
        IsErrorPresentInRegistry = SystemSettings::DataModel::CLastProductKeySetting::IsErrorPresentInRegistry(v7, &v10);
        v4 = IsErrorPresentInRegistry;
        if ( IsErrorPresentInRegistry < 0 )
        {
          v5 = (unsigned int)IsErrorPresentInRegistry;
          goto LABEL_3;
        }
        v2 = v10;
      }
    }
    *a2 = v2;
    goto LABEL_10;
  }
  v4 = -2147024809;
  v5 = 2147942487LL;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
