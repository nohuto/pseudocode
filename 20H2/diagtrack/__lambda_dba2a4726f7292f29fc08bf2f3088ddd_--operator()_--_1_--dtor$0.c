/*
 * XREFs of __lambda_dba2a4726f7292f29fc08bf2f3088ddd_::operator()_::_1_::dtor$0 @ 0x1802BBD5F
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall _lambda_dba2a4726f7292f29fc08bf2f3088ddd_::operator()_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 96) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 96) &= ~1u;
    std::wstring::_Tidy_deallocate((char **)(a2 + 176));
  }
}
