/*
 * XREFs of ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x1802BC9A8
 * Callers:
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1802BE3A4 (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800D2510 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800E94E0 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?GetRestrictionAccessHKEY@@YAJPEBG0PEAPEAUHKEY__@@@Z @ 0x1802BE4EC (-GetRestrictionAccessHKEY@@YAJPEBG0PEAPEAUHKEY__@@@Z.c)
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x1802C021C (-IsExplorerSharedPCMode@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetAllowedOverrideFolderParsingName(unsigned __int16 *a1, unsigned __int16 **a2)
{
  int RestrictionAccessHKEY; // edi
  unsigned __int16 *v5; // rax
  void *v6; // [rsp+40h] [rbp-10h] BYREF
  char v7; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  HKEY hKey; // [rsp+60h] [rbp+10h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+18h] BYREF

  hKey = (HKEY)a1;
  *a2 = 0LL;
  if ( !IsExplorerSharedPCMode() )
    return 2147942450LL;
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  RestrictionAccessHKEY = GetRestrictionAccessHKEY(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\TWinUI\\FilePicker",
                            L"OverrideDefaultLocation",
                            &hKey);
  if ( RestrictionAccessHKEY >= 0 )
  {
    pv = 0LL;
    v6 = 0LL;
    v7 = 1;
    RestrictionAccessHKEY = SHRegAllocData(hKey, 0LL, (const WCHAR *)L"OverrideDefaultLocation", 2u, &v6);
    if ( v7 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        v6);
    if ( RestrictionAccessHKEY >= 0 )
    {
      v5 = (unsigned __int16 *)pv;
      pv = 0LL;
      *a2 = v5;
      RestrictionAccessHKEY = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        92LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        (const char *)(unsigned int)RestrictionAccessHKEY);
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)RestrictionAccessHKEY;
}
