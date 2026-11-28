/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@UHttpResponse@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800EB160
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::HttpResponse>::_Destroy(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 16;
  std::wstring::~wstring(a1 + 144);
  std::wstring::~wstring(v1 + 72);
  std::string::_Tidy_deallocate(v1 + 32);
  return std::wstring::~wstring(v1);
}
