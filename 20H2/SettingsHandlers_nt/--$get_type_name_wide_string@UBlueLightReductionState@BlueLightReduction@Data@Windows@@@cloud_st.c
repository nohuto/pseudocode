/*
 * XREFs of ??$get_type_name_wide_string@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180054EE0
 * Callers:
 *     ??$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x180053D3C (--$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z @ 0x18004924C (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x18004E850 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::get_type_name_wide_string<Windows::Data::BlueLightReduction::BlueLightReductionState>(
        __int64 a1)
{
  char *v2; // rdx
  size_t v3; // r8
  __int64 v4; // rax
  void *v6[3]; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v7; // [rsp+58h] [rbp-20h]

  v2 = (char *)&qword_1803A6F30;
  if ( (unsigned __int64)qword_1803A6F48 >= 0x10 )
    v2 = (char *)qword_1803A6F30;
  v7 = 15LL;
  v3 = 0LL;
  v6[2] = 0LL;
  LOBYTE(v6[0]) = 0;
  if ( *v2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v2[v4] );
    v3 = v4;
  }
  std::string::assign(v6, v2, v3);
  wil::cloud_store::widen_string(a1, v6);
  if ( v7 >= 0x10 )
    operator delete(v6[0]);
  return a1;
}
