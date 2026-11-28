/*
 * XREFs of ??$validate_cloud_store_data_reference@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1801AAA60
 * Callers:
 *     ??R_lambda_26e2fc7f07831797ba58aa6ecbdc705a_@@QEAA?AV?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@XZ @ 0x1801A7DE4 (--R_lambda_26e2fc7f07831797ba58aa6ecbdc705a_@@QEAA-AV-$task@V-$cloud_store_data@URadialControlle.c)
 *     ??R_lambda_a0618f30f0f9b456e82fe5437e8c32d9_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1801A878C (--R_lambda_a0618f30f0f9b456e82fe5437e8c32d9_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000E38C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014EE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$get_type_name_wide_string@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801AD91C (--$get_type_name_wide_string@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-.c)
 */

// Hidden C++ exception states: #wind=4
void *__fastcall wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::RadialControllerSettings>(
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
        (void *)0x6C6,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        a4);
      JUMPOUT(0x1801AAB74LL);
    }
    *((_QWORD *)a1 + 3) = 7LL;
    *((_QWORD *)a1 + 2) = 0LL;
    *(_WORD *)a1 = 0;
    std::wstring::assign((void **)a1, (void **)(a2 + 32), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    *((_QWORD *)a1 + 7) = 7LL;
    *((_QWORD *)a1 + 6) = 0LL;
    *((_WORD *)a1 + 16) = 0;
    std::wstring::assign((void **)a1 + 4, (void **)a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::Input::RadialControllerSettings>((_DWORD)a1 + 64);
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
    wil::cloud_store::get_type_name_wide_string<Windows::Data::Input::RadialControllerSettings>((_DWORD)a1 + 64);
  }
  return a1;
}
