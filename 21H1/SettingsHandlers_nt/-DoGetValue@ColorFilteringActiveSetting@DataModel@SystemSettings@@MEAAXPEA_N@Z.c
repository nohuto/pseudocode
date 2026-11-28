/*
 * XREFs of ?DoGetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x18004E170
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z @ 0x1800516DC (--$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@-$CSingletonHelper@_N@DataModel@SystemSe.c)
 *     ?DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x18007B830 (-DoGetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::ColorFilteringActiveSetting::DoGetValue(
        SystemSettings::DataModel::ColorFilteringActiveSetting *this,
        bool *a2)
{
  __int64 v4; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  SystemSettings::DataModel::CInBoxATRegBoolSetting::DoGetValue(this, a2);
  v4 = *((_QWORD *)this + 35);
  if ( *a2 != *(_BYTE *)(v4 + 168) )
  {
    *(_BYTE *)(v4 + 168) = *a2;
    v5 = v4 + 168;
    SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(v4, &v5);
  }
}
