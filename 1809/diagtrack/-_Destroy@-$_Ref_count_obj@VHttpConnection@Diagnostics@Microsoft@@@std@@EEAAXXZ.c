/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VHttpConnection@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800F32F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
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
