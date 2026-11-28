/*
 * XREFs of ?_LanguageIsActive@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180054604
 * Callers:
 *     ?_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180171BA0 (-_GetDisplayLanguageState@CLanguageDescriptionLogic@@AEAAJPEBGW4LANGUAGE_TAG_MODIFICATION_TYPE@@.c)
 * Callees:
 *     ?_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DISPLAY_LANGUAGE_STATE@@11PEBGPEAW43@@Z @ 0x180054860 (-_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DIS.c)
 */

__int64 __fastcall CLanguageDescriptionLogic::_LanguageIsActive(
        CLanguageDescriptionLogic *this,
        const unsigned __int16 *a2,
        enum DISPLAY_LANGUAGE_STATE *a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( !CLanguageSettings::s_fIsLanguageGroupPolicyEnabled )
    return CLanguageDescriptionLogic::_ProcessOverrideConditions(this, 5LL);
  *(_DWORD *)a3 = 0;
  return result;
}
