/*
 * XREFs of ?get_Id@CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801511F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting::get_Id(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *this,
        HSTRING *a2)
{
  *((_QWORD *)this + 40) = L"SystemSettings_Language_CHSPinyinIME_EUDPProfileId";
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Language_CHSPinyinIME_EUDPProfileId", 0x32u, a2);
}
