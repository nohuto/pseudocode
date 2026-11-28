/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050C70
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180086010 (-GetRuntimeClassName@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@WBA@E.c)
 *     ?GetRuntimeClassName@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180086020 (-GetRuntimeClassName@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@WBI@E.c)
 *     ?GetRuntimeClassName@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180086030 (-GetRuntimeClassName@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@WCA@E.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled::GetRuntimeClassName(
        SystemSettings::DataModel::CJapaneseIME_IsImeStatusNotificationEnabled *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.CJapaneseIME_IsImeStatusNotificationEnabled",
           0x44u,
           a2);
}
