/*
 * XREFs of CreatePerUserExtensionIdentifier @ 0x1803CC8D8
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803CC118 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180041CB0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18004281C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180054DA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreatePerUserExtensionIdentifier(size_t *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int32 Key; // eax
  HKEY hKey[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR SubKey[18]; // [rsp+60h] [rbp-228h] BYREF
  _BYTE v8[492]; // [rsp+84h] [rbp-204h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  wcscpy((wchar_t *)SubKey, (const wchar_t *)L"Software\\Classes\\");
  memset_0(v8, 0, 0x1E4uLL);
  v2 = StringCchCatW((unsigned __int16 *)SubKey, 260LL, a1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    hKey[0] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      hKey,
      0LL);
    Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0, 0LL, hKey, 0LL);
    if ( Key )
      v3 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x2E,
             (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
             (const char *)Key);
    else
      v3 = 0;
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C,
      (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v2);
  }
  return v3;
}
