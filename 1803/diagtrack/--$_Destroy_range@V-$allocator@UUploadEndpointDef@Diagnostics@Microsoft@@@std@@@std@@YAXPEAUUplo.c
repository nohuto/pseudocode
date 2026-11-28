/*
 * XREFs of ??$_Destroy_range@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadEndpointDef@Diagnostics@Microsoft@@0AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x18008A0A4
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::UploadEndpointDef_____ptr64_Microsoft::Diagnostics::UploadEndpointDef_____ptr64_std::allocator_Microsoft::Diagnostics::UploadEndpointDef____::_1_::catch$52 @ 0x18008CCDE (_std--_Uninitialized_move_al_unchecked_Microsoft--Diagnostics--UploadEndpointDef_____ptr64_Micro.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdi
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::wstring::_Tidy_deallocate(v3 + 80);
      std::wstring::_Tidy_deallocate(v3 + 32);
      result = std::wstring::_Tidy_deallocate(v3);
      v3 += 112LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
