/*
 * XREFs of ??$get_type_name_wide_string@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18028CD24
 * Callers:
 *     ??$validate_cloud_store_data_reference@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x18028D988 (--$validate_cloud_store_data_reference@URadialControllerSettings@Input@Data@Windows@@@cloud_stor.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18007B778 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18007B920 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x1802990E8 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

// Hidden C++ exception states: #wind=1
std::wstring *__fastcall wil::cloud_store::get_type_name_wide_string<Windows::Data::Input::RadialControllerSettings>(
        std::wstring *result)
{
  std::string *p_qualified_name; // rdx
  std::string narrow; // [rsp+40h] [rbp-38h] BYREF

  p_qualified_name = &Windows::Data::Input::RadialControllerSettings::Schema::metadata.qualified_name;
  if ( Windows::Data::Input::RadialControllerSettings::Schema::metadata.qualified_name._Myres >= 0x10 )
    p_qualified_name = (std::string *)Windows::Data::Input::RadialControllerSettings::Schema::metadata.qualified_name._Bx._Ptr;
  std::string::string(&narrow, p_qualified_name->_Bx._Buf);
  wil::cloud_store::widen_string(result, &narrow);
  std::string::_Tidy(&narrow, 1, 0LL);
  return result;
}
