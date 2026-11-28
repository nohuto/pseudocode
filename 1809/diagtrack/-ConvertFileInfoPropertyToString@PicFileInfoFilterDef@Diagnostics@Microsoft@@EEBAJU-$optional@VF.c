/*
 * XREFs of ?ConvertFileInfoPropertyToString@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801661A0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ConvertFileInfoPropertyToString@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180167F50 (-ConvertFileInfoPropertyToString@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJU-$optional@VFile.c)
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
    if ( (int)Microsoft::Diagnostics::FileInfoFilterDef::ConvertFileInfoPropertyToString() < 0 )
    {
      switch ( v9 )
      {
        case 3:
          v6 = L"description";
          v7 = 11LL;
          break;
        case 1:
          v6 = L"fileid";
          v7 = 6LL;
          break;
        case 2:
          v6 = L"progid";
          v7 = 6LL;
          break;
        case 4:
          v6 = L"filever";
          v7 = 7LL;
          break;
        case 5:
          v6 = L"binfilevermajor";
          v7 = 15LL;
          break;
        case 6:
          v6 = L"binfileverminor";
          v7 = 15LL;
          break;
        default:
          v7 = 7LL;
          switch ( v9 )
          {
            case 7:
              v6 = L"binfileverbuild";
              v7 = 15LL;
              break;
            case 8:
              v6 = L"binfileverrev";
              v7 = 13LL;
              break;
            case 9:
              v6 = L"verlang";
              break;
            case 11:
              v6 = L"company";
              break;
            default:
              v7 = 10LL;
              if ( v9 == 10 )
              {
                v6 = L"productname";
                v7 = 11LL;
              }
              else
              {
                if ( v9 != 12 )
                {
                  v4 = 360LL;
                  return wil::details::in1diag3::Return_Win32(
                           retaddr,
                           v4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                           (const char *)0x490);
                }
                v6 = L"productver";
              }
              break;
          }
          break;
      }
      std::wstring::assign(a3, v6, v7);
    }
    return 0LL;
  }
  v4 = 304LL;
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           v4,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
           (const char *)0x490);
}
