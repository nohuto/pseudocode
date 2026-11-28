/*
 * XREFs of ?GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180179E50
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180179DE4 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CAAEBV-$basic_string@GU-$char_tr.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetProducerId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int64 *NamespaceForType; // rax

  NamespaceForType = Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(*(_WORD *)(a1 + 40), a2, a3, a4);
  std::wstring::wstring(a2, (__int64)NamespaceForType);
  return a2;
}
