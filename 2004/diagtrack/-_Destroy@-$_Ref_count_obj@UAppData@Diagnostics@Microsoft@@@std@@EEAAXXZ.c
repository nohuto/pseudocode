/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@UAppData@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18013E0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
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
