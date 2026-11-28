/*
 * XREFs of wil::details::lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___::_lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___ @ 0x18001E514
 * Callers:
 *     _SystemSettings::DataModel::CDataSettingBase_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const_____ptr64_SystemSettings::DataModel::ISettingItem_____ptr64_____ptr64)_::SetValue_::_1_::dtor$0 @ 0x18001FA9A (_SystemSettings--DataModel--CDataSettingBase_long_(__cdecl_)(SystemSettings--DataMo_ea_18001FA9A.c)
 *     _SystemSettings::DataModel::CActionSetting::Invoke_::_1_::dtor$0 @ 0x1800AC4B7 (_SystemSettings--DataModel--CActionSetting--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___::_lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___(
        __int64 a1)
{
  SystemSettings::DataModel::CSettingBase *v1; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(SystemSettings::DataModel::CSettingBase **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( *((_BYTE *)v1 + 152) )
      *((_BYTE *)v1 + 154) = 1;
    else
      SystemSettings::DataModel::CSettingBase::_NotifySyncService(v1);
  }
}
