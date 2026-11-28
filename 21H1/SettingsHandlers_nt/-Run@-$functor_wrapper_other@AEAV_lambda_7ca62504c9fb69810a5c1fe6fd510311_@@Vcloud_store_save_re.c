/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_7ca62504c9fb69810a5c1fe6fd510311_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x1801AE560
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801A8040 (--$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_7ca62504c9fb69810a5c1fe6fd510311_ &,wil::cloud_store_save_result>::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  int v3; // eax
  __int64 v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v7; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = RoInitialize(1LL);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x90,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v3);
    JUMPOUT(0x1801AE60ALL);
  }
  wil::cloud_store::call_save<Windows::Data::Input::RadialControllerSettingsCache>(
    v2,
    &v7,
    (__int64 *)(v2 + 40),
    v2 + 136,
    *(_QWORD *)(v2 + 176),
    *(_DWORD *)(v2 + 184),
    (_QWORD *)(v2 + 192));
  RoUninitialize(v4);
  **(_QWORD **)(a1 + 16) = v7;
  return 0LL;
}
