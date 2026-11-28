/*
 * XREFs of ??$validate_cloud_store_data_reference@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800643E0
 * Callers:
 *     _lambda_1da14e1450d9406865318b437a145af6_::operator() @ 0x180064D78 (_lambda_1da14e1450d9406865318b437a145af6_--operator().c)
 *     _lambda_2b88b6c4d72cbd75f0995ecfd3632746_::operator() @ 0x180064EE0 (_lambda_2b88b6c4d72cbd75f0995ecfd3632746_--operator().c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$get_type_name_wide_string@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180063688 (--$get_type_name_wide_string@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18008C08C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180095F28 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::RadialControllerSettingsCache>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _WORD *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v6 = (_WORD *)a2;
    else
      v6 = *(_WORD **)a2;
    if ( !*v6 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x592,
        (unsigned int)"internal\\sdk\\inc\\wil\\clouddata.h",
        a4);
      __debugbreak();
    }
    std::wstring::wstring(a1, a2 + 32);
    std::wstring::wstring(a1 + 4, a2);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::Input::RadialControllerSettingsCache>(a1 + 8);
  }
  else
  {
    std::wstring::wstring(a1, &PreviousValue);
    std::wstring::wstring(a1 + 4, &PreviousValue);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::Input::RadialControllerSettingsCache>(a1 + 8);
  }
  return a1;
}
