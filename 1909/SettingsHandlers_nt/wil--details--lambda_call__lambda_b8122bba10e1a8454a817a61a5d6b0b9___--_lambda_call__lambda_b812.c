/*
 * XREFs of wil::details::lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___::_lambda_call__lambda_b8122bba10e1a8454a817a61a5d6b0b9___ @ 0x18001F0E0
 * Callers:
 *     _SystemSettings::DataModel::CDataSettingBase_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::SetValue_::_1_::dtor$0 @ 0x18002063A (_SystemSettings--DataModel--CDataSettingBase_long_(__cdecl_)(SystemSettings--DataMo_ea_18002063A.c)
 *     ?Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x1800C62F0 (-Invoke@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Fou.c)
 *     _SystemSettings::DataModel::CActionSetting::Invoke_::_1_::dtor$0 @ 0x1800C63BB (_SystemSettings--DataModel--CActionSetting--Invoke_--_1_--dtor$0.c)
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
