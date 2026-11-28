/*
 * XREFs of ?CheckAndOpenRestrictionKey@@YAJPEAUHKEY__@@PEBG1PEAPEAU1@@Z @ 0x180324C80
 * Callers:
 *     ?GetRestrictionAccessHKEY@@YAJPEBG0PEAPEAUHKEY__@@@Z @ 0x1803275AC (-GetRestrictionAccessHKEY@@YAJPEBG0PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180024394 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CheckAndOpenRestrictionKey(HKEY a1, const WCHAR *a2, const WCHAR *a3, HKEY *a4)
{
  LSTATUS v6; // eax
  signed int v7; // ebx
  LSTATUS Value; // eax
  HKEY v9; // rax
  HKEY v11; // [rsp+40h] [rbp-10h] BYREF
  char v12; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  HKEY hKey; // [rsp+78h] [rbp+28h] BYREF

  *a4 = 0LL;
  hKey = 0LL;
  v11 = 0LL;
  v12 = 1;
  v6 = RegOpenKeyExW(a1, a2, 0, 0x20119u, &v11);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v12 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      v11);
  if ( v7 >= 0 )
  {
    if ( a3 )
    {
      Value = RegQueryValueExW(hKey, a3, 0LL, 0LL, 0LL, 0LL);
      v7 = Value;
      if ( Value > 0 )
        v7 = (unsigned __int16)Value | 0x80070000;
    }
  }
  if ( v7 != -2147024894 )
  {
    if ( v7 >= 0 )
    {
      v9 = hKey;
      hKey = 0LL;
      *a4 = v9;
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        (const char *)(unsigned int)v7);
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v7;
}
