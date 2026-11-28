/*
 * XREFs of ?OpenRegistryPropertyFromParsedTokens@GamingOverlayExperienceManager@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@KAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAK@Z @ 0x1801CB3EC
 * Callers:
 *     ?GetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x1801C9830 (-GetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@PEAPEAU2@@Z.c)
 *     ?SetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@0@Z @ 0x1801CBF80 (-SetProperty@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003DCC0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800D2510 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?ParseRegistryHKey@GamingOverlayExperienceManager@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEAUHKEY__@@@Z @ 0x1801CB534 (-ParseRegistryHKey@GamingOverlayExperienceManager@@AEAAJAEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?ParseRegistryValueType@GamingOverlayExperienceManager@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1801CB62C (-ParseRegistryValueType@GamingOverlayExperienceManager@@AEAAJAEBV-$basic_string@GU-$char_traits@.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::OpenRegistryPropertyFromParsedTokens(
        HKEY a1,
        _QWORD *a2,
        REGSAM a3,
        HKEY *a4,
        __int64 a5)
{
  __int64 v7; // rdx
  int v9; // ebx
  __int64 v10; // rdx
  const WCHAR *v12; // rdx
  unsigned __int32 Key; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF

  hKey = a1;
  v7 = *a2;
  if ( (unsigned __int64)((a2[1] - v7) >> 5) < 5 )
  {
    v9 = -2147024809;
    v10 = 1168LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v9 = GamingOverlayExperienceManager::ParseRegistryHKey(a1, v7 + 64, &hKey);
  if ( v9 < 0 )
  {
    v10 = 1171LL;
    goto LABEL_3;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    a4,
    0LL);
  v12 = (const WCHAR *)(*a2 + 96LL);
  if ( a3 == 131097 )
  {
    if ( *(_QWORD *)(*a2 + 120LL) >= 8uLL )
      v12 = *(const WCHAR **)v12;
    Key = RegOpenKeyExW(hKey, v12, 0, 0x20019u, a4);
    if ( Key )
    {
      v15 = 1181LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v15,
               (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
               (const char *)Key);
    }
  }
  else
  {
    if ( *(_QWORD *)(*a2 + 120LL) >= 8uLL )
      v12 = *(const WCHAR **)v12;
    Key = RegCreateKeyExW(hKey, v12, 0, 0LL, 0, a3, 0LL, a4, 0LL);
    if ( Key )
    {
      v15 = 1194LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v15,
               (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
               (const char *)Key);
    }
  }
  v9 = GamingOverlayExperienceManager::ParseRegistryValueType(v14, *a2 + 32LL, a5);
  if ( v9 < 0 )
  {
    v10 = 1197LL;
    goto LABEL_3;
  }
  return 0LL;
}
