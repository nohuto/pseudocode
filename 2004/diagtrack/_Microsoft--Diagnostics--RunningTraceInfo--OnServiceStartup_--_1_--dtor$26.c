/*
 * XREFs of _Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_1_::dtor$26 @ 0x1802B1D28
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_1_::dtor_26(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 164) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 164) &= ~1u;
    return std::wstring::_Tidy_deallocate(a2 + 240);
  }
  return result;
}
