/*
 * XREFs of ??$_Destroy_range@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUSignatureRequest@Diagnostics@Microsoft@@0AEAV?$allocator@USignatureRequest@Diagnostics@Microsoft@@@0@@Z @ 0x18006C810
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::SignatureRequest_____ptr64_Microsoft::Diagnostics::SignatureRequest_____ptr64_std::allocator_Microsoft::Diagnostics::SignatureRequest____::_1_::catch$19 @ 0x18006D122 (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--SignatureRequest_____ptr64_Micros.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::SignatureRequest>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::wstring::_Tidy_deallocate(v3 + 8);
      v3 += 56LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
