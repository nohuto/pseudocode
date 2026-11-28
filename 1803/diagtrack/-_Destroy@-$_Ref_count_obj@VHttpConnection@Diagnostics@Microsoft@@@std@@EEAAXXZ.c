/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VHttpConnection@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800CC0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::HttpConnection>::_Destroy(__int64 a1)
{
  void *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = *(void **)(a1 + 72);
  if ( v2 )
    WinHttpCloseHandle(v2);
  std::wstring::_Tidy_deallocate(a1 + 32);
  v3 = *(std::_Ref_count_base **)(a1 + 24);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
