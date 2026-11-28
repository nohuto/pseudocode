/*
 * XREFs of SHGetSetIconFileIndex @ 0x1801921E8
 * Callers:
 *     SHGetSetFolderCustomSettings @ 0x180191E10 (SHGetSetFolderCustomSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     SHGetSetFolderSetting @ 0x180191F7C (SHGetSetFolderSetting.c)
 *     SHGetSetFolderSettingPath @ 0x1801920B4 (SHGetSetFolderSettingPath.c)
 *     StringCchPrintfW @ 0x1801923C4 (StringCchPrintfW.c)
 */

__int64 __fastcall SHGetSetIconFileIndex(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r14d
  unsigned int v6; // esi
  unsigned int v7; // eax
  __int64 v8; // r8
  WCHAR *v9; // rcx
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r8
  unsigned int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r8
  size_t v17; // [rsp+30h] [rbp-278h]
  size_t v18; // [rsp+30h] [rbp-278h]
  size_t v19; // [rsp+30h] [rbp-278h]
  size_t v20; // [rsp+30h] [rbp-278h]
  wchar_t String[16]; // [rsp+40h] [rbp-268h] BYREF
  wchar_t pszDest[264]; // [rsp+60h] [rbp-248h] BYREF

  v3 = a3;
  v6 = 1;
  if ( (*(_BYTE *)(a1 + 4) & 0x10) != 0 )
  {
    if ( (_DWORD)a3 == 1 )
    {
      v7 = SHGetSetFolderSettingPath(a2, 1, a3, (__int64)L"IconResource", 0, *(WCHAR **)(a1 + 72), *(_DWORD *)(a1 + 80));
      v9 = *(WCHAR **)(a1 + 72);
      v6 = v7;
      if ( !v7 )
      {
        v10 = PathParseIconLocationW(v9);
LABEL_8:
        *(_DWORD *)(a1 + 84) = v10;
        return v6;
      }
      v6 = SHGetSetFolderSettingPath(a2, 1, v8, (__int64)L"IconFile", 0, v9, *(_DWORD *)(a1 + 80));
      if ( !v6 )
      {
        LODWORD(v18) = 16;
        v6 = SHGetSetFolderSetting(a2, 1, v11, (__int64)L"IconIndex", 0, String, v18);
        if ( v6 )
        {
          *(_DWORD *)(a1 + 84) = 0;
          return v6;
        }
        v10 = _wtoi(String);
        goto LABEL_8;
      }
    }
    else if ( *(_QWORD *)(a1 + 72) )
    {
      v6 = StringCchPrintfW(pszDest, 0x104uLL, L"%s,%d");
      if ( !v6 )
      {
        LODWORD(v17) = 260;
        return (unsigned int)SHGetSetFolderSetting(a2, v3, v12, (__int64)L"IconResource", 0, pszDest, v17);
      }
    }
    else
    {
      LODWORD(v17) = 0;
      v13 = SHGetSetFolderSetting(a2, a3, a3, (__int64)L"IconResource", 0, 0LL, v17);
      LODWORD(v19) = 0;
      v6 = v13;
      SHGetSetFolderSetting(a2, v3, v14, (__int64)L"IconFile", 0, 0LL, v19);
      LODWORD(v20) = 0;
      SHGetSetFolderSetting(a2, v3, v15, (__int64)L"IconIndex", 0, 0LL, v20);
    }
  }
  return v6;
}
