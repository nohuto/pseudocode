/*
 * XREFs of ?IsLocaleCJK@@YA_NK@Z @ 0x1802CD2EC
 * Callers:
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@PEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x1802CCC8C (-GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@.c)
 *     ?IsNonSpaceLanguageWithWordBreaker@@YA_NK@Z @ 0x1805629EC (-IsNonSpaceLanguageWithWordBreaker@@YA_NK@Z.c)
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
