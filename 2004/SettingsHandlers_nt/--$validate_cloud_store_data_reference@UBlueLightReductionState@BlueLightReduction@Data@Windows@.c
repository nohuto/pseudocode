/*
 * XREFs of ??$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x180054CE0
 * Callers:
 *     ??R_lambda_410179125f3cbf00c0ad13886e998b4f_@@QEAA?AV?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@XZ @ 0x180053A70 (--R_lambda_410179125f3cbf00c0ad13886e998b4f_@@QEAA-AV-$task@V-$cloud_store_data@UBlueLightReduct.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000E37C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$get_type_name_wide_string@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180055E34 (--$get_type_name_wide_string@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_st.c)
 */

// Hidden C++ exception states: #wind=4
void *__fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::BlueLightReduction::BlueLightReductionState>(
        void *a1,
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
        (void *)0x5C2,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        a4);
      JUMPOUT(0x180054DF4LL);
    }
    *((_QWORD *)a1 + 3) = 7LL;
    *((_QWORD *)a1 + 2) = 0LL;
    *(_WORD *)a1 = 0;
    std::wstring::assign((void **)a1, (void **)(a2 + 32), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    *((_QWORD *)a1 + 7) = 7LL;
    *((_QWORD *)a1 + 6) = 0LL;
    *((_WORD *)a1 + 16) = 0;
    std::wstring::assign((void **)a1 + 4, (void **)a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::BlueLightReduction::BlueLightReductionState>((_DWORD)a1 + 64);
  }
  else
  {
    *((_QWORD *)a1 + 3) = 7LL;
    *((_QWORD *)a1 + 2) = 0LL;
    *(_WORD *)a1 = 0;
    std::wstring::assign((void **)a1, (char *)&pszDefault, 0LL);
    *((_QWORD *)a1 + 7) = 7LL;
    *((_QWORD *)a1 + 6) = 0LL;
    *((_WORD *)a1 + 16) = 0;
    std::wstring::assign((void **)a1 + 4, (char *)&pszDefault, 0LL);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::BlueLightReduction::BlueLightReductionState>((_DWORD)a1 + 64);
  }
  return a1;
}
