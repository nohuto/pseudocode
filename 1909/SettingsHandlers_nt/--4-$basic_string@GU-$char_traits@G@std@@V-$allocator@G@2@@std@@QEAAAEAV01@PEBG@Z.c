/*
 * XREFs of ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@PEBG@Z @ 0x1800AF550
 * Callers:
 *     ?InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800C0308 (-InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?SetFilter@CAddALanguageData@@QEAAJPEBG@Z @ 0x1801FB5C0 (-SetFilter@CAddALanguageData@@QEAAJPEBG@Z.c)
 *     ?SetParentLanguage@CAddALanguageData@@QEAAJPEBG@Z @ 0x1801FB620 (-SetParentLanguage@CAddALanguageData@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::wstring::operator=(void *a1, void *a2)
{
  return std::wstring::assign(a1, a2);
}
