/*
 * XREFs of LoadMUILibraryW @ 0x1804FBBF0
 * Callers:
 *     ?GetAggregatedCustomStatePropertyText@@YAJAEBV?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AEBVPropVariant@wil@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@5@@Z @ 0x18021E6A8 (-GetAggregatedCustomStatePropertyText@@YAJAEBV-$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AE.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     GetCHTLangauge @ 0x1804FB45C (GetCHTLangauge.c)
 *     GetInstallLanguage @ 0x1804FB4EC (GetInstallLanguage.c)
 *     GetOSType @ 0x1804FB614 (GetOSType.c)
 *     LoadMUIFile @ 0x1804FB744 (LoadMUIFile.c)
 *     LookupLangID @ 0x1804FB7B8 (LookupLangID.c)
 *     MapMUIFile @ 0x1804FB940 (MapMUIFile.c)
 */

HINSTANCE __stdcall LoadMUILibraryW(PCWSTR pszFullModuleName, DWORD dwLangConvention, LANGID LangID)
{
  DWORD v3; // ebx
  HINSTANCE MUIFile; // rsi
  HINSTANCE result; // rax
  HINSTANCE v6; // rdi
  WCHAR *v7; // r14
  unsigned __int16 UserDefaultUILanguage; // r15
  LANGID SystemDefaultUILanguage; // ax
  LANGID v10; // r12
  __int64 InstallLanguage; // r15
  LPWSTR FilePart; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t v14[88]; // [rsp+48h] [rbp-C0h] BYREF
  _WORD v15[88]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v16[176]; // [rsp+1A8h] [rbp+A0h] BYREF
  WCHAR Buffer[264]; // [rsp+258h] [rbp+150h] BYREF

  v3 = 0;
  FilePart = 0LL;
  dword_1806818A4 = GetOSType();
  MUIFile = 0LL;
  result = LoadLibraryExW(L"propsys.dll", 0LL, dword_1806818A4 & 0x20 | 2u);
  v6 = result;
  if ( !result )
    return 0LL;
  if ( (dword_1806818A4 & 0x20) != 0 )
    return result;
  if ( !SearchPathW(0LL, L"propsys.dll", 0LL, 0x104u, Buffer, &FilePart) )
  {
    FreeLibrary(v6);
    return 0LL;
  }
  if ( FilePart )
  {
    v7 = Buffer;
    *(FilePart - 1) = 0;
  }
  else
  {
    v7 = 0LL;
    FilePart = Buffer;
  }
  if ( FindResourceExW(v6, L"MUI", (LPCWSTR)1, 0) )
  {
    if ( (dword_1806818A4 & 4) != 0 )
    {
      UserDefaultUILanguage = GetUserDefaultUILanguage();
      if ( UserDefaultUILanguage == 1028 )
        UserDefaultUILanguage = GetCHTLangauge();
      while ( (unsigned int)LookupLangID(UserDefaultUILanguage, v14, (__int64)v16, v15) )
      {
        MUIFile = (HINSTANCE)LoadMUIFile((__int64)v6, (__int64)v7, (__int64)v14, (__int64)FilePart);
        if ( MUIFile )
          goto LABEL_41;
        MUIFile = (HINSTANCE)LoadMUIFile((__int64)v6, (__int64)v7, (__int64)v16, (__int64)FilePart);
        if ( MUIFile )
          goto LABEL_41;
        if ( v15[0] )
        {
          MUIFile = (HINSTANCE)LoadMUIFile((__int64)v6, (__int64)v7, (__int64)v15, (__int64)FilePart);
          if ( MUIFile )
            goto LABEL_41;
        }
        if ( UserDefaultUILanguage != 3076 )
        {
          SystemDefaultUILanguage = GetSystemDefaultUILanguage();
          v10 = SystemDefaultUILanguage;
          if ( SystemDefaultUILanguage != UserDefaultUILanguage )
          {
            if ( !(unsigned int)LookupLangID(SystemDefaultUILanguage, v14, (__int64)v16, v15) )
              goto LABEL_28;
            MUIFile = (HINSTANCE)LoadMUIFile((__int64)v6, (__int64)v7, (__int64)v14, (__int64)FilePart);
            if ( MUIFile )
              goto LABEL_41;
            MUIFile = (HINSTANCE)LoadMUIFile((__int64)v6, (__int64)v7, (__int64)v16, (__int64)FilePart);
            if ( MUIFile )
              goto LABEL_41;
            if ( v15[0] )
            {
              MUIFile = (HINSTANCE)LoadMUIFile((__int64)v6, (__int64)v7, (__int64)v15, (__int64)FilePart);
              if ( MUIFile )
                goto LABEL_41;
            }
          }
          if ( UserDefaultUILanguage != 1033 && v10 != 1033 )
          {
            LookupLangID(1033LL, v14, (__int64)v16, 0LL);
            MUIFile = (HINSTANCE)LoadMUIFile((__int64)v6, (__int64)v7, (__int64)v14, (__int64)FilePart);
            if ( MUIFile )
              goto LABEL_41;
          }
          MUIFile = (HINSTANCE)LoadMUIFile((__int64)v6, (__int64)v7, 0LL, (__int64)FilePart);
          if ( MUIFile )
            goto LABEL_40;
          goto LABEL_28;
        }
        UserDefaultUILanguage = 1028;
      }
      goto LABEL_40;
    }
    if ( (dword_1806818A4 & 3) != 0 )
    {
      InstallLanguage = (unsigned __int16)GetInstallLanguage();
      if ( (unsigned int)LookupLangID(InstallLanguage, v14, (__int64)v16, v15) )
      {
        MUIFile = (HINSTANCE)LoadMUIFile((__int64)v6, (__int64)v7, (__int64)v14, (__int64)FilePart);
        if ( MUIFile )
          goto LABEL_41;
        MUIFile = (HINSTANCE)LoadMUIFile((__int64)v6, (__int64)v7, (__int64)v16, (__int64)FilePart);
        if ( MUIFile )
          goto LABEL_41;
        if ( v15[0] )
        {
          MUIFile = (HINSTANCE)LoadMUIFile((__int64)v6, (__int64)v7, (__int64)v15, (__int64)FilePart);
          if ( MUIFile )
            goto LABEL_41;
        }
        if ( (_WORD)InstallLanguage != 1033 )
        {
          LookupLangID(1033LL, v14, (__int64)v16, 0LL);
          MUIFile = (HINSTANCE)LoadMUIFile((__int64)v6, (__int64)v7, (__int64)v14, (__int64)FilePart);
          if ( MUIFile )
            goto LABEL_41;
        }
        MUIFile = (HINSTANCE)LoadMUIFile((__int64)v6, (__int64)v7, 0LL, (__int64)FilePart);
LABEL_40:
        if ( MUIFile )
        {
LABEL_41:
          FreeLibrary(v6);
          return MUIFile;
        }
      }
    }
  }
LABEL_28:
  if ( ((unsigned __int8)v6 & 1) != 0 )
  {
    FreeLibrary(v6);
    if ( (GetOSType() & 0x38) != 0 )
    {
      StringCchPrintfW(Buffer, 260LL, L"%s\\%s", v7, FilePart);
      return MapMUIFile(Buffer, 1, 0);
    }
    else
    {
      LOBYTE(v3) = (GetOSType() & 0x26) != 0;
      return LoadLibraryExW(L"propsys.dll", 0LL, v3);
    }
  }
  return v6;
}
