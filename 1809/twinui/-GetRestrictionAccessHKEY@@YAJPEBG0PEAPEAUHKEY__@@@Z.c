/*
 * XREFs of ?GetRestrictionAccessHKEY@@YAJPEBG0PEAPEAUHKEY__@@@Z @ 0x1803275AC
 * Callers:
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x180325980 (-GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z @ 0x180331254 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180024394 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@PEBG1PEAPEAU1@@Z @ 0x180324C80 (-CheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@PEBG1PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetRestrictionAccessHKEY(const WCHAR *a1, const WCHAR *a2, HKEY *a3)
{
  int v6; // ebx
  HKEY v7; // rax
  HKEY v9; // [rsp+30h] [rbp-10h] BYREF
  char v10; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HKEY hKey; // [rsp+70h] [rbp+30h] BYREF

  *a3 = 0LL;
  hKey = 0LL;
  v9 = 0LL;
  v10 = 1;
  v6 = CheckAndOpenRestrictionKey(HKEY_LOCAL_MACHINE, a1, a2, &v9);
  if ( v10 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      v9);
  if ( v6 != -2147024894 )
    goto LABEL_7;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v9 = 0LL;
  v10 = 1;
  v6 = CheckAndOpenRestrictionKey(HKEY_CURRENT_USER, a1, a2, &v9);
  if ( v10 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      v9);
  if ( v6 != -2147024894 )
  {
LABEL_7:
    if ( v6 >= 0 )
    {
      v7 = hKey;
      hKey = 0LL;
      *a3 = v7;
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x65,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        (const char *)(unsigned int)v6);
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v6;
}
