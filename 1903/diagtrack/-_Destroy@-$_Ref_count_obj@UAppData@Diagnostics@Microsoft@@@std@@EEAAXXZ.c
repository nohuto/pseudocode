/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@UAppData@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800FEF50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::AppData>::_Destroy(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 16;
  std::wstring::_Tidy_deallocate(a1 + 128);
  std::wstring::_Tidy_deallocate(v1 + 64);
  std::wstring::_Tidy_deallocate(v1 + 32);
  return std::wstring::_Tidy_deallocate(v1);
}
