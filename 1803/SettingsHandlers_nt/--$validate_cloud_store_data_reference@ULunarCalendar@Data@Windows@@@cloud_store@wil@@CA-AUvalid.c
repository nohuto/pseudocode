/*
 * XREFs of ??$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x18003D8E4
 * Callers:
 *     _lambda_ec0f4bd25b2b401c4eb4260f4d588b27_::operator() @ 0x18003DF38 (_lambda_ec0f4bd25b2b401c4eb4260f4d588b27_--operator().c)
 *     wil::details::functor_wrapper_other__lambda_a6a77821d949a0a2b5f7c05532d6e8b2__&___ptr64_wil::cloud_store_data_Windows::Data::LunarCalendar___::Run @ 0x18003E660 (wil--details--functor_wrapper_other__lambda_a6a77821d949a0a2b5f7c05532d6e8b2__-___ptr64_wil--clo.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$get_type_name_wide_string@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003D238 (--$get_type_name_wide_string@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$basic_string@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18008C08C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180095F28 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::LunarCalendar>(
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
    wil::cloud_store::get_type_name_wide_string<Windows::Data::LunarCalendar>(a1 + 8);
  }
  else
  {
    std::wstring::wstring(a1, &PreviousValue);
    std::wstring::wstring(a1 + 4, &PreviousValue);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::LunarCalendar>(a1 + 8);
  }
  return a1;
}
