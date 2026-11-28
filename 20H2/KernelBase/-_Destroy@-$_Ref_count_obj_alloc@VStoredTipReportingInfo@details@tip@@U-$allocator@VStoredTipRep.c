/*
 * XREFs of ?_Destroy@?$_Ref_count_obj_alloc@VStoredTipReportingInfo@details@tip@@U?$allocator@VStoredTipReportingInfo@details@tip@@@details_abi@3@@std@@EEAAXXZ @ 0x1800AFDD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip@@@std@@QEAA@XZ @ 0x1800AA858 (--1-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip@@@std@@QEAA@XZ.c)
 *     CoTaskMemFree @ 0x1800B2D10 (CoTaskMemFree.c)
 */

void __fastcall std::_Ref_count_obj_alloc<tip::details::StoredTipReportingInfo,tip::details_abi::allocator<tip::details::StoredTipReportingInfo>>::_Destroy(
        __int64 a1,
        void *a2)
{
  void *v3; // rdx
  void *v4; // rdx
  void *v5; // rcx

  std::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>::~basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>(
    a1 + 216,
    a2);
  std::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>::~basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>(
    a1 + 184,
    v3);
  std::basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>::~basic_string<char,std::char_traits<char>,tip::details_abi::allocator<char>>(
    a1 + 152,
    v4);
  v5 = *(void **)(a1 + 144);
  if ( v5 )
    CoTaskMemFree(v5);
}
