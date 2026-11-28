/*
 * XREFs of ?Initialize@LaunchSettingsPageHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1803F9FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x1803FA0DC (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LaunchSettingsPageHandler::Initialize(
        LaunchSettingsPageHandler *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  PWSTR *v4; // rsi
  unsigned int v5; // edi
  HRESULT v6; // eax
  int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  WCHAR *v10; // rbx
  PWSTR v11; // rax
  PWSTR value; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v4 = (PWSTR *)((char *)this + 144);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
  v5 = 0;
  value = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&value);
  v14 = -1LL;
  v15 = -1LL;
  v6 = PSPropertyBag_ReadStrAlloc(a3, L"SettingsUri", &value);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 65LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\launchsettingspagehandler.cpp",
      (const char *)v8);
    v5 = v7;
    goto LABEL_11;
  }
  if ( !value || !*value )
  {
    v9 = 68LL;
    goto LABEL_9;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&value);
  v10 = value;
  if ( StrStrW(value, L"ms-settings:") != v10 )
  {
    v9 = 70LL;
LABEL_9:
    v7 = -2147024809;
    v8 = 2147942487LL;
    goto LABEL_10;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
  v4[1] = (PWSTR)v14;
  v4[2] = (PWSTR)v15;
  v11 = value;
  value = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  *v4 = v11;
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&value);
  return v5;
}
