/*
 * XREFs of ?GetStringValueCore@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x1800973D0
 * Callers:
 *     ?GetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAPEAG@Z @ 0x1800972C0 (-GetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAP.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18003E7A4 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::GetStringValueCore(
        HKEY hkey,
        const WCHAR *lpSubKey,
        LPCWSTR lpValue,
        unsigned __int16 *a4)
{
  LSTATUS ValueW; // eax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  PVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pvData[528]; // [rsp+50h] [rbp-B0h] BYREF

  memset_0(pvData, 0, 0x208uLL);
  pcbData = 259;
  ValueW = RegGetValueW(hkey, lpSubKey, lpValue, 2u, 0LL, pvData, &pcbData);
  if ( !ValueW )
  {
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      (__int64)pvData);
LABEL_3:
    *(_QWORD *)a4 = pv;
    return 0LL;
  }
  if ( ValueW == 234 && pcbData >= 0x104 )
  {
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      0LL);
    if ( !RegGetValueW(hkey, lpSubKey, lpValue, 2u, 0LL, pv, &pcbData) )
      goto LABEL_3;
    if ( pv )
      CoTaskMemFree(pv);
  }
  return 2147943568LL;
}
