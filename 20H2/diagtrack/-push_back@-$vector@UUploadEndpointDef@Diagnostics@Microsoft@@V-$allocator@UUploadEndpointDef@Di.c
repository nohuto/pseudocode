/*
 * XREFs of ?push_back@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUUploadEndpointDef@Diagnostics@Microsoft@@@Z @ 0x1801331C4
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x180194FF0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ??$construct@UUploadEndpointDef@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@1@QEAUUploadEndpointDef@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x1801333E4 (--$construct@UUploadEndpointDef@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$allo.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::UploadEndpointDef>::push_back(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // r10

  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) == v3 )
    return std::vector<Microsoft::Diagnostics::UploadEndpointDef>::_Emplace_reallocate<Microsoft::Diagnostics::UploadEndpointDef>(
             a1,
             v3,
             a2);
  result = std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>::construct<Microsoft::Diagnostics::UploadEndpointDef,Microsoft::Diagnostics::UploadEndpointDef>(
             a1,
             v3,
             a2);
  *(_QWORD *)(v5 + 8) += 112LL;
  return result;
}
