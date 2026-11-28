/*
 * XREFs of _Microsoft::Diagnostics::Utils::String::SplitToSet_::_1_::dtor$0 @ 0x18015772D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x18014E668 (--1-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X@2@V-$allocat.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::String::SplitToSet_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::set<std::wstring>::~set<std::wstring>(*(void ***)(a2 + 112));
  }
}
