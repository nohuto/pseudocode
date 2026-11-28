/*
 * XREFs of ??$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800458BC
 * Callers:
 *     _lambda_0c593844e8c4ed0e8df7a63fa0df4f6e_::operator() @ 0x180046004 (_lambda_0c593844e8c4ed0e8df7a63fa0df4f6e_--operator().c)
 *     wil::details::functor_wrapper_other__lambda_a6a77821d949a0a2b5f7c05532d6e8b2__&___ptr64_wil::cloud_store_data_Windows::Data::LunarCalendar___::Run @ 0x1800468E0 (wil--details--functor_wrapper_other__lambda_a6a77821d949a0a2b5f7c05532d6e8b2__-___ptr64_wil--clo.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$get_type_name_wide_string@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800451E0 (--$get_type_name_wide_string@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$basic_string@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800910A8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18009CABC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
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
        (void *)0x5A6,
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
    std::wstring::wstring(a1, &Environment);
    std::wstring::wstring(a1 + 4, &Environment);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::LunarCalendar>(a1 + 8);
  }
  return a1;
}
