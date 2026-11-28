/*
 * XREFs of ?_SetEjectSetting@CCDBurn@@AEAAJH@Z @ 0x180171850
 * Callers:
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x18016DDAC (-_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

LSTATUS __fastcall CCDBurn::_SetEjectSetting(CCDBurn *this, int a2)
{
  LSTATUS result; // eax
  int pvData; // [rsp+30h] [rbp-18h] BYREF

  pvData = a2;
  result = SHSetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
             L"Auto Eject",
             4u,
             &pvData,
             4u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
