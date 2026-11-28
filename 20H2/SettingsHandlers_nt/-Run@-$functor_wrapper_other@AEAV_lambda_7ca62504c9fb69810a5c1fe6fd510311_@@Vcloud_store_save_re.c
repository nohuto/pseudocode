/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_7ca62504c9fb69810a5c1fe6fd510311_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x1801B1E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801AB818 (--$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_7ca62504c9fb69810a5c1fe6fd510311_ &,wil::cloud_store_save_result>::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  int v3; // eax
  __int64 v4; // rcx
  __int128 v6; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = RoInitialize(1LL);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x93,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v3);
    JUMPOUT(0x1801B1EBBLL);
  }
  wil::cloud_store::call_save<Windows::Data::Input::RadialControllerSettingsCache>(
    v2,
    &v6,
    (__int64 *)(v2 + 40),
    v2 + 136,
    *(_QWORD *)(v2 + 184),
    *(_DWORD *)(v2 + 192),
    (_QWORD *)(v2 + 200));
  RoUninitialize(v4);
  *(_OWORD *)*(_QWORD *)(a1 + 16) = v6;
  return 0LL;
}
