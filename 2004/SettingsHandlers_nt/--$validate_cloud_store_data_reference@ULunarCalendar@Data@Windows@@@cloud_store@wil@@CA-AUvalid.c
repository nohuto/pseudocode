/*
 * XREFs of ??$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800E9A00
 * Callers:
 *     ??R_lambda_7d3919f946527ccb00d6d4cd877a79af_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1800E93C8 (--R_lambda_7d3919f946527ccb00d6d4cd877a79af_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_a6a77821d949a0a2b5f7c05532d6e8b2_@@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800EBBE0 (-Run@-$functor_wrapper_other@AEAV_lambda_a6a77821d949a0a2b5f7c05532d6e8b2_@@V-$cloud_store_data@.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000E37C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$get_type_name_wide_string@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800EA268 (--$get_type_name_wide_string@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=4
void *__fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::LunarCalendar>(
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
      JUMPOUT(0x1800E9B14LL);
    }
    *((_QWORD *)a1 + 3) = 7LL;
    *((_QWORD *)a1 + 2) = 0LL;
    *(_WORD *)a1 = 0;
    std::wstring::assign((void **)a1, (void **)(a2 + 32), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    *((_QWORD *)a1 + 7) = 7LL;
    *((_QWORD *)a1 + 6) = 0LL;
    *((_WORD *)a1 + 16) = 0;
    std::wstring::assign((void **)a1 + 4, (void **)a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::LunarCalendar>((_DWORD)a1 + 64);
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
    wil::cloud_store::get_type_name_wide_string<Windows::Data::LunarCalendar>((_DWORD)a1 + 64);
  }
  return a1;
}
