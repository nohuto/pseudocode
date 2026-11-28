/*
 * XREFs of ?SetDisplayLanguageOverride@CDisplayLanguageLocalData@@QEAAJH@Z @ 0x18007526C
 * Callers:
 *     ?MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18004FC48 (-MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18005000C (-MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayLanguageLocalData::SetDisplayLanguageOverride(CDisplayLanguageLocalData *this, int a2)
{
  return SetUserDisplayLanguageOverride(*(_QWORD *)this + 694LL * a2 + 512);
}
