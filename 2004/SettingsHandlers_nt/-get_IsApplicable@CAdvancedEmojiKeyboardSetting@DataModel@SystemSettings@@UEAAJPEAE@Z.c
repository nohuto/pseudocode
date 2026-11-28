/*
 * XREFs of ?get_IsApplicable@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C4CB0
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::__GetValue @ 0x1800C428C (SystemSettings--DataModel--__GetValue.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting::get_IsApplicable(
        SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  if ( !*((_BYTE *)this + 209) )
  {
    *((_BYTE *)this + 208) = SystemSettings::DataModel::__GetValue(
                               *(LPCWSTR *)(*((_QWORD *)this + 11) + 32LL),
                               L"Software\\Microsoft\\Input\\Settings",
                               *(_BYTE *)(*((_QWORD *)this + 11) + 48LL),
                               1);
    *((_BYTE *)this + 209) = 1;
  }
  result = 0LL;
  *a2 = 1;
  return result;
}
