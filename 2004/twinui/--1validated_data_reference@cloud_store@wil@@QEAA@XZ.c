/*
 * XREFs of ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18016FF68
 * Callers:
 *     _PackagedApplicationExecuteCommand::Execute_::_1_::dtor$3 @ 0x18017062C (_PackagedApplicationExecuteCommand--Execute_--_1_--dtor$3.c)
 *     _ParseAppLaunchUriFromString_::_1_::dtor$4 @ 0x180172A7B (_ParseAppLaunchUriFromString_--_1_--dtor$4.c)
 *     _ParsedAppLaunchUri::ParseFromUri_::_1_::dtor$5 @ 0x180172EC9 (_ParsedAppLaunchUri--ParseFromUri_--_1_--dtor$5.c)
 *     _wil::cloud_store::subscribe_internal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$1 @ 0x180257960 (_wil--cloud_store--subscribe_internal_Windows--Data--Input--RadialControllerSetting_ea_180257960.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800683E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall wil::cloud_store::validated_data_reference::~validated_data_reference(void **this)
{
  std::wstring::_Tidy(this + 8, 1, 0LL);
  std::wstring::_Tidy(this + 4, 1, 0LL);
  std::wstring::_Tidy(this, 1, 0LL);
}
