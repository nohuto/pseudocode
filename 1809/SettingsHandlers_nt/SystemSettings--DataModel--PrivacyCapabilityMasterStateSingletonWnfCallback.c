/*
 * XREFs of SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback @ 0x1800F9A10
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___ @ 0x18002A400 (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_78304fa1fdd572e2ab51f23c1c705.c)
 *     ?GetGPDisabled@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800F7DE0 (-GetGPDisabled@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?GetMasterValue@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800F82F8 (-GetMasterValue@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *a4)
{
  char MasterValue; // si
  char v6; // bl
  char GPDisabled; // al
  char *v9; // [rsp+20h] [rbp-18h] BYREF
  char v10; // [rsp+58h] [rbp+20h] BYREF

  MasterValue = 0;
  if ( a4 )
  {
    v6 = *((_BYTE *)a4 + 184);
    GPDisabled = SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::GetGPDisabled(a4);
    if ( v6 != GPDisabled )
    {
      if ( !GPDisabled )
      {
        v10 = 1;
        MasterValue = SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::GetMasterValue(a4);
      }
      v10 = MasterValue;
      v9 = &v10;
      SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___(
        (__int64)a4,
        &v9);
    }
  }
  return 0LL;
}
