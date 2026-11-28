/*
 * XREFs of __lambda_3d75025bb35b40e55bfc9f8d83f926f0_::operator()_::_1_::dtor$1 @ 0x1802BF6DC
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall _lambda_3d75025bb35b40e55bfc9f8d83f926f0_::operator()_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 36) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 36) &= ~1u;
    return std::wstring::_Tidy_deallocate(*(_QWORD *)(a2 + 40));
  }
  return result;
}
