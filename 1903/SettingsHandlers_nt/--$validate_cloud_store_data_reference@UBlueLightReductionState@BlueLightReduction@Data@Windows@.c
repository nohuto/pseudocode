/*
 * XREFs of ??$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x180030A48
 * Callers:
 *     _lambda_cbcad2d7c0382599395ce6d58e04340a_::operator() @ 0x180032D98 (_lambda_cbcad2d7c0382599395ce6d58e04340a_--operator().c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$get_type_name_wide_string@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18002FF34 (--$get_type_name_wide_string@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_st.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800AADE8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B5C94 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::BlueLightReduction::BlueLightReductionState>(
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
        (void *)0x5C1,
        (unsigned int)"internal\\sdk\\inc\\wil\\clouddata.h",
        a4);
      __debugbreak();
    }
    std::wstring::wstring(a1, a2 + 32);
    std::wstring::wstring(a1 + 4, a2);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::BlueLightReduction::BlueLightReductionState>(a1 + 8);
  }
  else
  {
    std::wstring::wstring(a1, &pszDefault);
    std::wstring::wstring(a1 + 4, &pszDefault);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::BlueLightReduction::BlueLightReductionState>(a1 + 8);
  }
  return a1;
}
