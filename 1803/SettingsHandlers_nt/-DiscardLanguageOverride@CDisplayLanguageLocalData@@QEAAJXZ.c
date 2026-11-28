/*
 * XREFs of ?DiscardLanguageOverride@CDisplayLanguageLocalData@@QEAAJXZ @ 0x180075148
 * Callers:
 *     ?SetDisplayLanguage@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180050698 (-SetDisplayLanguage@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDisplayLanguageLocalData::DiscardLanguageOverride(CDisplayLanguageLocalData *this)
{
  return ClearUserDisplayLanguageOverride(this);
}
