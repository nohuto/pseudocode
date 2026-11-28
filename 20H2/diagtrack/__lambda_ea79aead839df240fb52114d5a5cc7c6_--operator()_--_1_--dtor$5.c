/*
 * XREFs of __lambda_ea79aead839df240fb52114d5a5cc7c6_::operator()_::_1_::dtor$5 @ 0x1802AA202
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall _lambda_ea79aead839df240fb52114d5a5cc7c6_::operator()_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~2u;
    std::wstring::_Tidy_deallocate((char **)(a2 + 104));
  }
}
