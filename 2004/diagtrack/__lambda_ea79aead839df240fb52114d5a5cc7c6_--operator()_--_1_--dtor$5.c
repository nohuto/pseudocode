/*
 * XREFs of __lambda_ea79aead839df240fb52114d5a5cc7c6_::operator()_::_1_::dtor$5 @ 0x1802AB0D2
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall _lambda_ea79aead839df240fb52114d5a5cc7c6_::operator()_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 64) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 64) &= ~2u;
    return std::wstring::_Tidy_deallocate(a2 + 104);
  }
  return result;
}
