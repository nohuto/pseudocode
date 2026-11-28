/*
 * XREFs of ?GetNewMenuCacheStamp@@YAJPEAUSHELLNEW_CACHE_STAMP@@@Z @ 0x1804C3FCC
 * Callers:
 *     ?ShouldUpdateExtCache@CNewMenu@@AEAA_NXZ @ 0x1804C5F58 (-ShouldUpdateExtCache@CNewMenu@@AEAA_NXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007C01C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1801EE9C0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetNewMenuCacheStamp(struct SHELLNEW_CACHE_STAMP *a1)
{
  LSTATUS v1; // eax
  LSTATUS v2; // edi
  unsigned int v3; // ebx
  unsigned int v4; // eax
  struct SHELLNEW_CACHE_STAMP *pvData; // [rsp+30h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-20h] BYREF
  HKEY hkey; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  pvData = a1;
  *(_QWORD *)a1 = 0LL;
  hkey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hkey,
    0LL);
  v1 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
         0,
         0x20019u,
         &hkey);
  v2 = v1;
  if ( v1 >= 0 )
  {
    pcbData = 8;
    v4 = SHQueryValueExW(hkey, L"~reserved~", 0LL, 0LL, &pvData, &pcbData);
    if ( v4 )
    {
      v3 = wil::details::in1diag3::Return_Win32(
             retaddr,
             1789LL,
             (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
             (const char *)v4);
    }
    else if ( pcbData == 8 )
    {
      v3 = 0;
    }
    else
    {
      v3 = -2147019873;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6FE,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)0x8007139FLL);
    }
  }
  else
  {
    v3 = -2147024894;
    if ( v1 != -2147024894 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F9,
        (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v1);
      v3 = v2;
    }
  }
  if ( hkey )
    RegCloseKey(hkey);
  return v3;
}
