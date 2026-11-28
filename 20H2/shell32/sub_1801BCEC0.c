/*
 * XREFs of sub_1801BCEC0 @ 0x1801BCEC0
 * Callers:
 *     sub_1801BD080 @ 0x1801BD080 (sub_1801BD080.c)
 * Callees:
 *     sub_180025E54 @ 0x180025E54 (sub_180025E54.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BC6EC @ 0x1801BC6EC (sub_1801BC6EC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801BCEC0(int a1, __int64 a2, LPVOID *a3, ULONG *a4)
{
  int v8; // ebx
  WCHAR *v9; // rsi
  DWORD v10; // edx
  signed int v11; // eax
  __int64 v13[3]; // [rsp+50h] [rbp-B0h] BYREF
  _CREDUI_INFOW pUiInfo; // [rsp+68h] [rbp-98h] BYREF
  ULONG pulAuthPackage[4]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Buffer[256]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v17[512]; // [rsp+2A0h] [rbp+1A0h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  if ( LoadStringW(hInstance, 0xC701u, Buffer, 256) && LoadStringW(hInstance, 0xC702u, v17, 512) )
  {
    memset(v13, 0, sizeof(v13));
    v8 = sub_1801BC6EC((__int64)v13, (__int64)v17, a2);
    if ( v8 >= 0 )
    {
      v8 = sub_180025E54(v13, pulAuthPackage);
      if ( v8 >= 0 )
      {
        pUiInfo.cbSize = 40;
        pUiInfo.hbmBanner = 0LL;
        pUiInfo.hwndParent = 0LL;
        v9 = *(WCHAR **)pulAuthPackage;
        pUiInfo.pszMessageText = *(PCWSTR *)pulAuthPackage;
        pUiInfo.pszCaptionText = Buffer;
        pulAuthPackage[0] = 0;
        if ( a1 < 0 )
        {
          v10 = (unsigned __int16)a1;
          if ( (a1 & 0x1FFF0000) != 0x70000 )
            v10 = 5;
        }
        else
        {
          v10 = 0;
        }
        v11 = CredUIPromptForWindowsCredentialsW(&pUiInfo, v10, pulAuthPackage, 0LL, 0, a3, a4, 0LL, 0x80000u);
        v8 = v11;
        if ( v11 > 0 )
          v8 = (unsigned __int16)v11 | 0x80070000;
        CoTaskMemFree(v9);
      }
    }
    sub_1800B14A0((__int64)v13);
  }
  else
  {
    return (unsigned int)sub_180036360();
  }
  return (unsigned int)v8;
}
