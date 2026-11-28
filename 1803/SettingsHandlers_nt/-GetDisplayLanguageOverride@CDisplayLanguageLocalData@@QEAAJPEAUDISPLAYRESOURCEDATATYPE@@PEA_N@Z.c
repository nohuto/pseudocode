/*
 * XREFs of ?GetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJPEAUDISPLAYRESOURCEDATATYPE@@PEA_N@Z @ 0x180229064
 * Callers:
 *     ?_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DISPLAY_LANGUAGE_STATE@@11PEBGPEAW43@@Z @ 0x180054860 (-_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DIS.c)
 * Callees:
 *     <none>
 */

int __fastcall CDisplayLanguageLocalData::GetDisplayLanguageOverride(
        CDisplayLanguageLocalData *this,
        struct DISPLAYRESOURCEDATATYPE *a2,
        bool *a3)
{
  return CDisplayLanguageLocalData::_GetDisplayOverrideBcp47Tag(this, (int)a2, a3, (unsigned __int16 *)a2 + 256);
}
