/*
 * XREFs of ??$destroy@UUploadEndpointDef@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@1@QEAUUploadEndpointDef@Diagnostics@Microsoft@@@Z @ 0x18008CF48
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::UploadEndpointDef_std::allocator_Microsoft::Diagnostics::UploadEndpointDef___::emplace_back_Microsoft::Diagnostics::UploadEndpointDef__::_1_::catch$168 @ 0x18008D7CE (_std--vector_Microsoft--Diagnostics--UploadEndpointDef_std--allocator_Microsoft--Diagnostics--Up.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>::destroy<Microsoft::Diagnostics::UploadEndpointDef>(
        __int64 a1,
        __int64 a2)
{
  std::wstring::_Tidy_deallocate(a2 + 80);
  std::wstring::_Tidy_deallocate(a2 + 32);
  return std::wstring::_Tidy_deallocate(a2);
}
