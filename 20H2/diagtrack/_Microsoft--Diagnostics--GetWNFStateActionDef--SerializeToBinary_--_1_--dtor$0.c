/*
 * XREFs of _Microsoft::Diagnostics::GetWNFStateActionDef::SerializeToBinary_::_1_::dtor$0 @ 0x1802CB5E6
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::SerializeToBinary_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    std::wstring::_Tidy_deallocate((char **)(a2 + 184));
  }
}
