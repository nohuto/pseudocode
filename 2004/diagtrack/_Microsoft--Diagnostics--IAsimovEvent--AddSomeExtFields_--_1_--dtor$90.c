/*
 * XREFs of _Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields_::_1_::dtor$90 @ 0x1802AA500
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields_::_1_::dtor_90(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 64) & 0x2000;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 64) &= ~0x2000u;
    return std::wstring::_Tidy_deallocate(a2 + 3216);
  }
  return result;
}
