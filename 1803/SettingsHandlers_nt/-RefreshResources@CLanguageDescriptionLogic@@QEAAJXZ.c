/*
 * XREFs of ?RefreshResources@CLanguageDescriptionLogic@@QEAAJXZ @ 0x1801713A4
 * Callers:
 *     ?LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z @ 0x1801640B4 (-LanguagePackInstallComplete@CLanguageLogicSingleton@@QEAAXPEBGJ@Z.c)
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180164AA4 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLanguageDescriptionLogic::RefreshResources(CDisplayLanguageLocalData **this)
{
  return CDisplayLanguageLocalData::RefreshLocalResources(this[3]);
}
