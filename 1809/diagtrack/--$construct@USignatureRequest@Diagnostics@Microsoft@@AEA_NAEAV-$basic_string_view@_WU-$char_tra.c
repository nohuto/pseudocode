/*
 * XREFs of ??$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@?$_Default_allocator_traits@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USignatureRequest@Diagnostics@Microsoft@@@1@QEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_K@Z @ 0x180072B10
 * Callers:
 *     ??$_Emplace_reallocate@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUSignatureRequest@Diagnostics@Microsoft@@QEAU234@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_K@Z @ 0x180071600 (--$_Emplace_reallocate@AEA_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEA_K@-$vecto.c)
 *     ??$emplace_back@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_K@Z @ 0x180072B8C (--$emplace_back@AEA_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEA_K@-$vector@USign.c)
 * Callees:
 *     ??0SignatureRequest@Diagnostics@Microsoft@@QEAA@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K0@Z @ 0x180072EEC (--0SignatureRequest@Diagnostics@Microsoft@@QEAA@_NV-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SignatureRequest>>::construct<Microsoft::Diagnostics::SignatureRequest,bool &,std::wstring_view &,unsigned __int64 &>(
        __int64 a1,
        int a2,
        _BYTE *a3,
        __int128 *a4,
        _QWORD *a5)
{
  int v5; // ecx
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF

  v5 = a2;
  v7 = *a4;
  LOBYTE(a2) = *a3;
  return Microsoft::Diagnostics::SignatureRequest::SignatureRequest(v5, a2, (unsigned int)&v7, *a5, 0);
}
