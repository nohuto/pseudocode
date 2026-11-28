/*
 * XREFs of ?ConvertFileInfoPropertyToString@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180121830
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?ConvertFileInfoPropertyToString@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180123840 (-ConvertFileInfoPropertyToString@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJU-$optional@VFile.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::ConvertFileInfoPropertyToString(
        __int64 a1,
        __int64 a2,
        char *a3)
{
  __int64 v4; // rdx
  const wchar_t *v6; // rdx
  unsigned __int64 v7; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+3Ch] [rbp+14h]

  v9 = HIDWORD(a2);
  if ( (_BYTE)a2 )
  {
    if ( (int)Microsoft::Diagnostics::FileInfoFilterDef::ConvertFileInfoPropertyToString() >= 0 )
      return 0LL;
    if ( v9 == 3 )
    {
      v6 = L"description";
      v7 = 11LL;
      goto LABEL_32;
    }
    if ( v9 == 1 )
    {
      v6 = L"fileid";
    }
    else
    {
      if ( v9 != 2 )
      {
        if ( v9 == 4 )
        {
          v6 = L"filever";
          v7 = 7LL;
          goto LABEL_32;
        }
        if ( v9 == 5 )
        {
          v6 = L"binfilevermajor";
        }
        else if ( v9 == 6 )
        {
          v6 = L"binfileverminor";
        }
        else
        {
          if ( v9 != 7 )
          {
            if ( v9 == 8 )
            {
              v6 = L"binfileverrev";
              v7 = 13LL;
            }
            else
            {
              if ( v9 == 9 )
              {
                v6 = L"verlang";
              }
              else
              {
                v7 = 11LL;
                if ( v9 != 11 )
                {
                  if ( v9 == 10 )
                  {
                    v6 = L"productname";
                  }
                  else
                  {
                    if ( v9 != 12 )
                    {
                      v4 = 359LL;
                      return wil::details::in1diag3::Return_Win32(
                               retaddr,
                               v4,
                               (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                               (const char *)0x490);
                    }
                    v6 = L"productver";
                    v7 = 10LL;
                  }
                  goto LABEL_32;
                }
                v6 = L"company";
              }
              v7 = 7LL;
            }
LABEL_32:
            std::wstring::assign(a3, v6, v7);
            return 0LL;
          }
          v6 = L"binfileverbuild";
        }
        v7 = 15LL;
        goto LABEL_32;
      }
      v6 = L"progid";
    }
    v7 = 6LL;
    goto LABEL_32;
  }
  v4 = 303LL;
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           v4,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
           (const char *)0x490);
}
