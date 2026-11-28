/*
 * XREFs of ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEBGPEA_N@Z @ 0x180383818
 * Callers:
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x180383D10 (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007D770 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?GetRestrictionAccessHKEY@@YAJPEBG0PEAPEAUHKEY__@@@Z @ 0x18037A734 (-GetRestrictionAccessHKEY@@YAJPEBG0PEAPEAUHKEY__@@@Z.c)
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180383730 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToFolder(
        NamespaceRestrictionHelper *this,
        IShellItem *folderToCheck,
        const wchar_t *shouldAllow,
        bool *a4)
{
  HRESULT RestrictionAccessHKEY; // eax
  unsigned int v8; // ebx
  HRESULT v9; // r9d
  unsigned int v10; // edx
  int ShouldAllowAccessToFolder; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > > allowedRestrictionKey; // [rsp+50h] [rbp+18h] BYREF

  *a4 = 0;
  allowedRestrictionKey.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &allowedRestrictionKey,
    0LL);
  allowedRestrictionKey.m_ptr = 0LL;
  *a4 = 0;
  RestrictionAccessHKEY = GetRestrictionAccessHKEY(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AllowedNavigation",
                            0LL,
                            &allowedRestrictionKey.m_ptr);
  v8 = RestrictionAccessHKEY;
  if ( RestrictionAccessHKEY != -2147024894 )
  {
    if ( RestrictionAccessHKEY >= 0 )
    {
      if ( *a4 )
        goto LABEL_9;
      ShouldAllowAccessToFolder = NamespaceRestrictionHelper::ShouldAllowAccessToFolder(
                                    this,
                                    folderToCheck,
                                    &allowedRestrictionKey.m_ptr,
                                    a4);
      v8 = ShouldAllowAccessToFolder;
      if ( ShouldAllowAccessToFolder >= 0 )
        goto LABEL_9;
      v9 = ShouldAllowAccessToFolder;
      v10 = 206;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x110u,
        "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        RestrictionAccessHKEY);
      v9 = v8;
      v10 = 201;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      v9);
    goto LABEL_10;
  }
  *a4 = 1;
LABEL_9:
  v8 = 0;
LABEL_10:
  if ( allowedRestrictionKey.m_ptr )
    RegCloseKey(allowedRestrictionKey.m_ptr);
  return v8;
}
