/*
 * XREFs of ?s_GenericAsyncThread@?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800F3660
 * Callers:
 *     <none>
 * Callees:
 *     ??_GASYNC_PARAMS@?$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800D5FD0 (--_GASYNC_PARAMS@-$CGenericAsyncHelper@VCNetworkPropertyCollectionSetting@DataModel@SystemSettin.c)
 *     ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z @ 0x1800F0BDC (-DoAsyncWorkInternal@-$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataMo.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>::s_GenericAsyncThread(
        LPVOID a1)
{
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>::DoAsyncWorkInternal(
    *(volatile __int32 **)a1,
    *((_QWORD *)a1 + 1));
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CNetworkPropertyCollectionSetting>::ASYNC_PARAMS::`scalar deleting destructor'((__int64 *)a1);
  return 0LL;
}
