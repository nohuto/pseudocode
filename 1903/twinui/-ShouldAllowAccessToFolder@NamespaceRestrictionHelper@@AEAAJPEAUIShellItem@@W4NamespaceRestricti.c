/*
 * XREFs of ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x180351774
 * Callers:
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x1803518B0 (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x18034F214 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1P.c)
 *     ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x1803524B0 (-TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToFolder(
        NamespaceRestrictionHelper *this,
        IShellItem *folderToCheck,
        NamespaceRestrictionCategory shouldAllow,
        bool *a4)
{
  const wchar_t *v7; // rdx
  NamespaceRestrictionCategory v8; // ecx
  HRESULT RestrictionAccessHKEY; // eax
  int v10; // ebx
  HRESULT v11; // r9d
  unsigned int v12; // edx
  int ShouldAllowAccessToFolder; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > blockedRestrictionKey; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > allowedRestrictionKey; // [rsp+78h] [rbp+38h] BYREF

  v16 = -2LL;
  *a4 = 0;
  allowedRestrictionKey.m_ptr = 0LL;
  blockedRestrictionKey.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &blockedRestrictionKey,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &allowedRestrictionKey,
    0LL);
  allowedRestrictionKey.m_ptr = 0LL;
  blockedRestrictionKey.m_ptr = 0LL;
  *a4 = 0;
  RestrictionAccessHKEY = TryGetRestrictionAccessHKEY(
                            v8,
                            v7,
                            &allowedRestrictionKey.m_ptr,
                            &blockedRestrictionKey.m_ptr);
  v10 = RestrictionAccessHKEY;
  if ( RestrictionAccessHKEY >= 0 )
  {
    if ( !allowedRestrictionKey.m_ptr )
      *a4 = 1;
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1EBu,
      "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      RestrictionAccessHKEY);
  }
  if ( v10 < 0 )
  {
    v11 = v10;
    v12 = 420;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      v11);
    goto LABEL_13;
  }
  if ( !*a4 )
  {
    ShouldAllowAccessToFolder = NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder(
                                  this,
                                  folderToCheck,
                                  &allowedRestrictionKey.m_ptr,
                                  &blockedRestrictionKey.m_ptr,
                                  a4);
    v10 = ShouldAllowAccessToFolder;
    if ( ShouldAllowAccessToFolder < 0 )
    {
      v11 = ShouldAllowAccessToFolder;
      v12 = 425;
      goto LABEL_11;
    }
  }
  v10 = 0;
LABEL_13:
  if ( blockedRestrictionKey.m_ptr )
    RegCloseKey(blockedRestrictionKey.m_ptr);
  if ( allowedRestrictionKey.m_ptr )
    RegCloseKey(allowedRestrictionKey.m_ptr);
  return (unsigned int)v10;
}
