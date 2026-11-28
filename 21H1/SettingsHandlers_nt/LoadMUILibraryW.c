/*
 * XREFs of LoadMUILibraryW @ 0x1801DF260
 * Callers:
 *     GetLocalizedName @ 0x1801DE69C (GetLocalizedName.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     MapMUIFile @ 0x1801DED18 (MapMUIFile.c)
 *     GetOSType @ 0x1801DEE08 (GetOSType.c)
 *     LoadMUIFile @ 0x1801DF05C (LoadMUIFile.c)
 *     LookupLangID @ 0x1801DF1E8 (LookupLangID.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

HINSTANCE __stdcall LoadMUILibraryW(PCWSTR pszFullModuleName, DWORD dwLangConvention, LANGID LangID)
{
  DWORD v3; // ebx
  HINSTANCE result; // rax
  HMODULE v6; // rdi
  WCHAR *v7; // r14
  HMODULE MUIFile; // rsi
  LPWSTR FilePart; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t v11[88]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+F8h] [rbp-10h] BYREF
  wchar_t v13[88]; // [rsp+308h] [rbp+200h] BYREF

  v3 = 0;
  FilePart = 0LL;
  dword_1803A3130 = GetOSType();
  result = LoadLibraryExW(pszFullModuleName, 0LL, dword_1803A3130 & 0x20 | 2u);
  v6 = result;
  if ( !result )
    return 0LL;
  if ( (dword_1803A3130 & 0x20) != 0 )
    return result;
  if ( !SearchPathW(0LL, pszFullModuleName, 0LL, 0x104u, Buffer, &FilePart) )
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
  if ( FindResourceExW(v6, L"MUI", (LPCWSTR)1, 0)
    && (dword_1803A3130 & 7) != 0
    && (unsigned int)LookupLangID(1024LL, v11, v13, 0LL)
    && (!FilePart ? (MUIFile = 0LL) : (MUIFile = LoadMUIFile(v6, (__int64)v7, (__int64)v11, (__int64)FilePart)), MUIFile) )
  {
    FreeLibrary(v6);
    return MUIFile;
  }
  else
  {
    if ( ((unsigned __int8)v6 & 1) != 0 )
    {
      FreeLibrary(v6);
      if ( (GetOSType() & 0x38) != 0 )
      {
        StringCchPrintfW((wchar_t *)Buffer, 260LL, L"%s\\%s", v7, FilePart);
        return MapMUIFile(Buffer, 1, 0);
      }
      else
      {
        LOBYTE(v3) = (GetOSType() & 0x26) != 0;
        return LoadLibraryExW(pszFullModuleName, 0LL, v3);
      }
    }
    return v6;
  }
}
