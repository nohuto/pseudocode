/*
 * XREFs of ??$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_KAEB_N@?$_Default_allocator_traits@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USignatureRequest@Diagnostics@Microsoft@@@1@QEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_KAEB_N@Z @ 0x180072B48
 * Callers:
 *     ??$_Emplace_reallocate@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_KAEB_N@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUSignatureRequest@Diagnostics@Microsoft@@QEAU234@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_KAEB_N@Z @ 0x1800718B8 (--$_Emplace_reallocate@AEA_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEA_KAEB_N@-$.c)
 *     ?AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_N@Z @ 0x180073388 (-AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     ??0SignatureRequest@Diagnostics@Microsoft@@QEAA@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K0@Z @ 0x180072EEC (--0SignatureRequest@Diagnostics@Microsoft@@QEAA@_NV-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SignatureRequest>>::construct<Microsoft::Diagnostics::SignatureRequest,bool &,std::wstring_view &,unsigned __int64 &,bool const &>(
        __int64 a1,
        int a2,
        _BYTE *a3,
        __int128 *a4,
        _QWORD *a5,
        char *a6)
{
  int v6; // r11d
  __int128 v8; // [rsp+30h] [rbp-18h] BYREF

  v6 = a2;
  v8 = *a4;
  LOBYTE(a2) = *a3;
  return Microsoft::Diagnostics::SignatureRequest::SignatureRequest(v6, a2, (unsigned int)&v8, *a5, *a6);
}
