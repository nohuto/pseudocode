/*
 * XREFs of ??$emplace_back@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_K@Z @ 0x180072B8C
 * Callers:
 *     ?AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_N@Z @ 0x180073388 (-AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?Load@SchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800737E8 (-Load@SchemaRequestManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUSignatureRequest@Diagnostics@Microsoft@@QEAU234@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_K@Z @ 0x180071600 (--$_Emplace_reallocate@AEA_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEA_K@-$vecto.c)
 *     ??$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@?$_Default_allocator_traits@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USignatureRequest@Diagnostics@Microsoft@@@1@QEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_K@Z @ 0x180072B10 (--$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV-$basic_string_view@_WU-$char_tra.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::SignatureRequest>::emplace_back<bool &,std::wstring_view &,unsigned __int64 &>(
        _QWORD *a1,
        _BYTE *a2,
        __int128 *a3,
        _QWORD *a4)
{
  _QWORD *v5; // rdx
  __int64 result; // rax

  v5 = (_QWORD *)a1[1];
  if ( (_QWORD *)a1[2] == v5 )
    return std::vector<Microsoft::Diagnostics::SignatureRequest>::_Emplace_reallocate<bool &,std::wstring_view &,unsigned __int64 &>(
             a1,
             v5,
             (int)a2,
             (int)a3,
             (__int64)a4);
  std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SignatureRequest>>::construct<Microsoft::Diagnostics::SignatureRequest,bool &,std::wstring_view &,unsigned __int64 &>(
    (__int64)a1,
    (int)v5,
    a2,
    a3,
    a4);
  result = a1[1];
  a1[1] = result + 56;
  return result;
}
