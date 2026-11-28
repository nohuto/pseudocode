/*
 * XREFs of ?GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801CEC20
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801CEB84 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA-AV-$basic_string_view@_WU-$ch.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetProducerId(__int64 a1, __int64 a2)
{
  const void **NamespaceForType; // rax
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  NamespaceForType = (const void **)Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(
                                      (__int64)v5,
                                      *(_WORD *)(a1 + 56));
  std::wstring::wstring(a2, NamespaceForType);
  return a2;
}
