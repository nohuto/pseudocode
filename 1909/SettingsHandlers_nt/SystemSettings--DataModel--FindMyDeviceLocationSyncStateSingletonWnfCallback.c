/*
 * XREFs of SystemSettings::DataModel::FindMyDeviceLocationSyncStateSingletonWnfCallback @ 0x1801BE5F0
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___ @ 0x18003046C (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_78304fa1fdd572e2ab51f23c1c705.c)
 */

__int64 __fastcall SystemSettings::DataModel::FindMyDeviceLocationSyncStateSingletonWnfCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        __int64 a4)
{
  char *v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+58h] [rbp+20h] BYREF

  if ( a4 )
  {
    v6 = 0;
    v5 = &v6;
    SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___(a4, &v5);
  }
  return 0LL;
}
