/*
 * XREFs of ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@PEBG@Z @ 0x1800954A0
 * Callers:
 *     ?SetFilter@CAddALanguageData@@QEAAJPEBG@Z @ 0x180229868 (-SetFilter@CAddALanguageData@@QEAAJPEBG@Z.c)
 *     ?SetParentLanguage@CAddALanguageData@@QEAAJPEBG@Z @ 0x1802298C8 (-SetParentLanguage@CAddALanguageData@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::wstring::operator=(void *a1, void *a2)
{
  return std::wstring::assign(a1, a2);
}
