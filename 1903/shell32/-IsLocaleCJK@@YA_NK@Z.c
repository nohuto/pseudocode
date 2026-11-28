/*
 * XREFs of ?IsLocaleCJK@@YA_NK@Z @ 0x18029DC6C
 * Callers:
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@PEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x18029D61C (-GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@.c)
 *     ?IsNonSpaceLanguageWithWordBreaker@@YA_NK@Z @ 0x1805383DC (-IsNonSpaceLanguageWithWordBreaker@@YA_NK@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsLocaleCJK(__int16 a1)
{
  bool result; // al
  __int16 v2; // cx

  result = 1;
  v2 = a1 & 0x3FF;
  if ( v2 != 4 )
    return (unsigned __int16)(v2 - 17) <= 1u;
  return result;
}
