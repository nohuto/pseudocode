/*
 * XREFs of ?Is106Keyboard@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x18004275C
 * Callers:
 *     ?GetPossibleValues@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180041BA0 (-GetPossibleValues@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 */

char __fastcall SystemSettings::DataModel::CNarratorKeyboardModifierSetting::Is106Keyboard(
        SystemSettings::DataModel::CNarratorKeyboardModifierSetting *this)
{
  char v1; // bl
  UINT *v2; // rsi
  HKL KeyboardLayout; // rbp
  unsigned int v4; // edi
  _DWORD v6[4]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 1;
  v6[0] = 240;
  v2 = v6;
  KeyboardLayout = GetKeyboardLayout(0);
  v6[1] = 242;
  v6[2] = 29;
  v4 = 0;
  v6[3] = 28;
  while ( MapVirtualKeyExW(*v2, 0, KeyboardLayout) )
  {
    ++v4;
    ++v2;
    if ( v4 >= 4 )
      return v1;
  }
  return 0;
}
