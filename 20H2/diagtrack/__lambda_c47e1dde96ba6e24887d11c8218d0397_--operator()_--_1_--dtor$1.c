/*
 * XREFs of __lambda_c47e1dde96ba6e24887d11c8218d0397_::operator()_::_1_::dtor$1 @ 0x1802C0F03
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall _lambda_c47e1dde96ba6e24887d11c8218d0397_::operator()_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 36) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 36) &= ~1u;
    std::wstring::_Tidy_deallocate(*(char ***)(a2 + 40));
  }
}
