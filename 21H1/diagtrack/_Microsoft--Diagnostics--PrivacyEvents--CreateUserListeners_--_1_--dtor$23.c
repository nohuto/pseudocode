/*
 * XREFs of _Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_1_::dtor$23 @ 0x1802B3B00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_1_::dtor_23(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 80) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 80) &= ~2u;
    return std::wstring::_Tidy_deallocate(a2 + 168);
  }
  return result;
}
