/*
 * XREFs of __lambda_5c2cbf027e3b2de38c516a9ae7ab9ffa_::operator()_::_1_::dtor$1 @ 0x1802BE7E1
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall _lambda_5c2cbf027e3b2de38c516a9ae7ab9ffa_::operator()_::_1_::dtor_1(__int64 a1, __int64 a2)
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
