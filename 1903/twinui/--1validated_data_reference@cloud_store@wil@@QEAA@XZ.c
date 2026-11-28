/*
 * XREFs of ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180193354
 * Callers:
 *     _PackagedApplicationExecuteCommand::Execute_::_1_::dtor$3 @ 0x1801939FB (_PackagedApplicationExecuteCommand--Execute_--_1_--dtor$3.c)
 *     _ParseAppLaunchUriFromString_::_1_::dtor$4 @ 0x180195343 (_ParseAppLaunchUriFromString_--_1_--dtor$4.c)
 *     _ParsedAppLaunchUri::ParseFromUri_::_1_::dtor$5 @ 0x180195791 (_ParsedAppLaunchUri--ParseFromUri_--_1_--dtor$5.c)
 *     _wil::cloud_store::subscribe_internal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$1 @ 0x18028D50F (_wil--cloud_store--subscribe_internal_Windows--Data--Input--RadialControllerSetting_ea_18028D50F.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall wil::cloud_store::validated_data_reference::~validated_data_reference(
        wil::cloud_store::validated_data_reference *this)
{
  std::wstring::_Tidy((std::wstring *)&this->typeName, 1, 0LL);
  std::wstring::_Tidy((std::wstring *)&this->instanceName, 1, 0LL);
  std::wstring::_Tidy((std::wstring *)&this->collectionName, 1, 0LL);
}
