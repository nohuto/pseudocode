/*
 * XREFs of ?GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z @ 0x18016EB18
 * Callers:
 *     ?GetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18011E720 (-GetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAPEAUIInspecta.c)
 *     ?GetValue@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@MEAA_NXZ @ 0x18011E870 (-GetValue@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x180006F40 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18009E6E4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1801084D0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

__int64 __fastcall GetTabtipUserKeyDWORDSetting(LPCWSTR lpValue, unsigned int a2, unsigned int *a3)
{
  HKEY *phkResult; // rax
  LSTATUS v6; // eax
  signed int v7; // ebx
  LSTATUS ValueW; // eax
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF
  HKEY hkey; // [rsp+60h] [rbp+18h] BYREF

  *a3 = a2;
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&hkey);
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hkey);
  v6 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", 0, 0x20019u, phkResult);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    pcbData = 4;
    ValueW = RegGetValueW(hkey, 0LL, lpValue, 0x10u, 0LL, a3, &pcbData);
    if ( (ValueW & 0xFFFFFFFD) != 0 )
    {
      if ( ValueW > 0 )
        v7 = (unsigned __int16)ValueW | 0x80070000;
      else
        v7 = ValueW;
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&hkey);
  return (unsigned int)v7;
}
