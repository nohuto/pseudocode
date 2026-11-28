/*
 * XREFs of ?GetRuntimeClassName@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18004A1E0
 * Callers:
 *     ?GetRuntimeClassName@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081750 (-GetRuntimeClassName@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@WBA@E.c)
 *     ?GetRuntimeClassName@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081760 (-GetRuntimeClassName@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@WBI@E.c)
 *     ?GetRuntimeClassName@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180081770 (-GetRuntimeClassName@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@WCA@E.c)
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
