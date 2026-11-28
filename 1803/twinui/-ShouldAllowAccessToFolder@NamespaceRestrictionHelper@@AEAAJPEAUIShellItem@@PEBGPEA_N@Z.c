/*
 * XREFs of ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z @ 0x1802C7A38
 * Callers:
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x1802C7F20 (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800D2510 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?GetRestrictionAccessHKEY@@YAJPEBG0PEAPEAUHKEY__@@@Z @ 0x1802BE4EC (-GetRestrictionAccessHKEY@@YAJPEBG0PEAPEAUHKEY__@@@Z.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1802C7950 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToFolder(
        NamespaceRestrictionHelper *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  int RestrictionAccessHKEY; // eax
  unsigned int v8; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int ShouldAllowAccessToFolder; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  *a4 = 0;
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  hKey = 0LL;
  *a4 = 0;
  RestrictionAccessHKEY = GetRestrictionAccessHKEY(
                            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AllowedNavigation",
                            0LL,
                            &hKey);
  v8 = RestrictionAccessHKEY;
  if ( RestrictionAccessHKEY == -2147024894 )
  {
    *a4 = 1;
LABEL_3:
    v8 = 0;
    goto LABEL_4;
  }
  if ( RestrictionAccessHKEY >= 0 )
  {
    if ( *a4 )
      goto LABEL_3;
    ShouldAllowAccessToFolder = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(this, a2, &hKey, a4);
    v8 = ShouldAllowAccessToFolder;
    if ( ShouldAllowAccessToFolder >= 0 )
      goto LABEL_3;
    v10 = (unsigned int)ShouldAllowAccessToFolder;
    v11 = 206LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      272LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)RestrictionAccessHKEY);
    v10 = v8;
    v11 = 201LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
    (const char *)v10);
LABEL_4:
  if ( hKey )
    RegCloseKey(hKey);
  return v8;
}
