/*
 * XREFs of ??$get_type_name_wide_string@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18026F8A0
 * Callers:
 *     ??$validate_cloud_store_data_reference@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1802704F8 (--$validate_cloud_store_data_reference@URadialControllerSettings@Input@Data@Windows@@@cloud_stor.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x180038B94 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180038D3C (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x18027C348 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::get_type_name_wide_string<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1)
{
  void **v2; // rdx
  void *v4[4]; // [rsp+28h] [rbp-30h] BYREF

  v2 = &qword_1805A9230;
  if ( (unsigned __int64)qword_1805A9248 >= 0x10 )
    v2 = (void **)qword_1805A9230;
  std::string::string(v4, v2);
  wil::cloud_store::widen_string(a1, v4);
  std::string::_Tidy(v4, 1, 0LL);
  return a1;
}
