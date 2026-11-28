/*
 * XREFs of ?GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z @ 0x1800FF850
 * Callers:
 *     ?GetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800F0AA0 (-GetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAPEAUIInspecta.c)
 *     ?GetValue@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800F0FE0 (-GetValue@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTabtipUserKeyDWORDSetting(LPCWSTR lpValue, unsigned int a2, unsigned int *a3)
{
  LSTATUS v5; // eax
  signed int v6; // ebx
  LSTATUS ValueW; // eax
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF
  HKEY hkey; // [rsp+60h] [rbp+18h] BYREF

  hkey = 0LL;
  *a3 = a2;
  v5 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", 0, 0x20019u, &hkey);
  v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v5 <= 0 )
    v6 = v5;
  if ( v6 >= 0 )
  {
    pcbData = 4;
    ValueW = RegGetValueW(hkey, 0LL, lpValue, 0x10u, 0LL, a3, &pcbData);
    if ( (ValueW & 0xFFFFFFFD) != 0 )
    {
      v6 = (unsigned __int16)ValueW | 0x80070000;
      if ( ValueW <= 0 )
        v6 = ValueW;
    }
  }
  if ( hkey )
    RegCloseKey(hkey);
  return (unsigned int)v6;
}
