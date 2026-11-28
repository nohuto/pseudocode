/*
 * XREFs of ?StartImpersonating@UserImpersonator@DataModel@SystemSettings@@QEAAKPEAX@Z @ 0x1800CC29C
 * Callers:
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x18003C5C0 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@V-$CGenericAsyncHelper@VCDwordRangeSetting@DataMod.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800D2FE0 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@VCBoolSetting_True@DataModel@SystemSettings@@@Data.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800DCF20 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800DCFC0 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800E57D0 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@VCInBoxATBoolStateSetting@DataModel@SystemSettings.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1800F5F10 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@V-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@Da.c)
 *     ?s_GetValueAsyncThread@?$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1801C9C10 (-s_GetValueAsyncThread@-$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataMod.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::UserImpersonator::StartImpersonating(
        SystemSettings::DataModel::UserImpersonator *this,
        void *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
  {
    if ( ImpersonateLoggedOnUser(a2) )
      *(_BYTE *)this = 1;
    else
      return GetLastError();
  }
  return v2;
}
