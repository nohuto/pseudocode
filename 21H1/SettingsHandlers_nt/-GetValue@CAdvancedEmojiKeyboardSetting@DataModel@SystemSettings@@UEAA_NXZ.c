/*
 * XREFs of ?GetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800C2F40
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::__GetValue @ 0x1800C25EC (SystemSettings--DataModel--__GetValue.c)
 */

bool __fastcall SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting::GetValue(
        SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting *this)
{
  if ( !*((_BYTE *)this + 209) )
  {
    *((_BYTE *)this + 208) = SystemSettings::DataModel::__GetValue(
                               *(LPCWSTR *)(*((_QWORD *)this + 11) + 32LL),
                               L"Software\\Microsoft\\Input\\Settings",
                               *(_BYTE *)(*((_QWORD *)this + 11) + 48LL),
                               1);
    *((_BYTE *)this + 209) = 1;
  }
  return *((_BYTE *)this + 208);
}
