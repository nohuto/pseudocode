/*
 * XREFs of ?ConvertFileInfoPropertyToString@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802030D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800469C0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertFileInfoPropertyToString@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJU?$optional@VFileInfoProperty@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180203810 (-ConvertFileInfoPropertyToString@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJU-$optional@VFile.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::ConvertFileInfoPropertyToString(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  __int64 v4; // rdx
  wchar_t **v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+3Ch] [rbp+14h]

  v8 = HIDWORD(a2);
  if ( (_BYTE)a2 )
  {
    if ( (int)Microsoft::Diagnostics::FileInfoFilterDef::ConvertFileInfoPropertyToString() < 0 )
    {
      switch ( v8 )
      {
        case 3:
          v6 = &off_1802DAE10;
          break;
        case 1:
          v6 = &off_1802DAE00;
          break;
        case 2:
          v6 = &off_1802DADE0;
          break;
        case 4:
          v6 = &off_1802DADF0;
          break;
        case 5:
          v6 = &off_1802DADC0;
          break;
        case 6:
          v6 = &off_1802DADD0;
          break;
        case 7:
          v6 = &off_1802DADA0;
          break;
        case 8:
          v6 = &off_1802DADB0;
          break;
        case 9:
          v6 = &off_1802DAD80;
          break;
        case 11:
          v6 = &off_1802DAD90;
          break;
        case 10:
          v6 = &off_1802DAD60;
          break;
        case 12:
          v6 = &off_1802DAD70;
          break;
        default:
          v4 = 360LL;
          goto LABEL_31;
      }
      std::wstring::assign<std::wstring_view,void>(a3, (__m128i *)v6);
    }
    return 0LL;
  }
  v4 = 304LL;
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
    (const char *)0x87C5243ELL);
  return 2277844030LL;
}
