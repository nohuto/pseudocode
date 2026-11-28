/*
 * XREFs of ??0SignatureRequest@Diagnostics@Microsoft@@QEAA@_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K0@Z @ 0x18006D7C4
 * Callers:
 *     ??$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$_Default_allocator_traits@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USignatureRequest@Diagnostics@Microsoft@@@1@QEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x18006D148 (--$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ??$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_KAEB_N@?$_Default_allocator_traits@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USignatureRequest@Diagnostics@Microsoft@@@1@QEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_KAEB_N@Z @ 0x18006D1C4 (--$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEBV-$basic_string@GU-$c_ea_18006D1C4.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SignatureRequest::SignatureRequest(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  *(_BYTE *)a1 = a2;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_OWORD *)(a1 + 8) = *(_OWORD *)a3;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a3 + 16);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_WORD *)a3 = 0;
  *(_QWORD *)(a1 + 40) = a4;
  *(_BYTE *)(a1 + 48) = a5;
  std::wstring::_Tidy_deallocate(a3);
  return a1;
}
