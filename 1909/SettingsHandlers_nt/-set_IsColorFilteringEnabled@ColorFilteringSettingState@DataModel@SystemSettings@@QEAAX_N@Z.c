/*
 * XREFs of ?set_IsColorFilteringEnabled@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAX_N@Z @ 0x1800377D0
 * Callers:
 *     ?DoGetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x180034D80 (-DoGetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180034DC0 (-DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___ @ 0x18003046C (SystemSettings--DataModel--CSingletonHelper_bool_--_Notify__lambda_78304fa1fdd572e2ab51f23c1c705.c)
 */

void __fastcall SystemSettings::DataModel::ColorFilteringSettingState::set_IsColorFilteringEnabled(
        SystemSettings::DataModel::ColorFilteringSettingState *this,
        char a2)
{
  _BYTE *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 != *((_BYTE *)this + 168) )
  {
    *((_BYTE *)this + 168) = a2;
    v2 = (char *)this + 168;
    SystemSettings::DataModel::CSingletonHelper_bool_::_Notify__lambda_78304fa1fdd572e2ab51f23c1c705858___(
      (__int64)this,
      &v2);
  }
}
