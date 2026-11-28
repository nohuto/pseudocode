/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@UHttpResponse@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800CF6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::HttpResponse>::_Destroy(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 16;
  std::wstring::_Tidy_deallocate(a1 + 88);
  std::string::_Tidy_deallocate(v1 + 32);
  return std::wstring::_Tidy_deallocate(v1);
}
