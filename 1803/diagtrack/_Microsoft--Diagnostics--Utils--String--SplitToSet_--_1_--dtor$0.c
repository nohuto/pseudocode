/*
 * XREFs of _Microsoft::Diagnostics::Utils::String::SplitToSet_::_1_::dtor$0 @ 0x18011685E
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18003D188 (--1-$set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@V-$basic_string@G.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::String::SplitToSet_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::set<std::wstring>::~set<std::wstring>(*(char ***)(a2 + 128));
  }
}
