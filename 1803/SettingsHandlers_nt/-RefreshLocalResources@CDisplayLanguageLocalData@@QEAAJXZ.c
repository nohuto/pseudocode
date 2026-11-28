/*
 * XREFs of ?RefreshLocalResources@CDisplayLanguageLocalData@@QEAAJXZ @ 0x1802293E4
 * Callers:
 *     ?EnumerateDisplayLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x18004E970 (-EnumerateDisplayLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU_L.c)
 *     ?RefreshResources@CLanguageDescriptionLogic@@QEAAJXZ @ 0x1801713A4 (-RefreshResources@CLanguageDescriptionLogic@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayLanguageLocalData::RefreshLocalResources(CDisplayLanguageLocalData *this)
{
  *((_DWORD *)this + 6) = 0;
  *((_BYTE *)this + 28) = 0;
  *((_QWORD *)this + 1) = *(_QWORD *)this;
  return CDisplayLanguageLocalData::_GetLocalResources((LONG_PTR)this);
}
