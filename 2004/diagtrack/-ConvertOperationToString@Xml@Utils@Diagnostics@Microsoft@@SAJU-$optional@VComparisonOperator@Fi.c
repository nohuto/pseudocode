/*
 * XREFs of ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18006C004
 * Callers:
 *     ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18006BA60 (-ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?ToString@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18006BDD0 (-ToString@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_trai.c)
 *     ?ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180149700 (-ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180202AE0 (-ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180205790 (-ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800553C0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(__int64 a1, void **a2)
{
  wchar_t *v3; // rdx
  const char *v4; // r9
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+34h] [rbp+Ch]

  v8 = HIDWORD(a1);
  try
  {
    if ( (_BYTE)a1 )
    {
      std::wstring::assign(a2, word_1802EBAA0);
      switch ( v8 )
      {
        case 0:
          v3 = L"==";
          goto LABEL_14;
        case 1:
          v3 = L"!=";
          goto LABEL_14;
        case 2:
          v3 = L">";
          goto LABEL_14;
        case 3:
          v3 = L"<";
          goto LABEL_14;
        case 4:
          v3 = L">=";
          goto LABEL_14;
        case 5:
          v3 = L"<=";
          goto LABEL_14;
        case 6:
          v3 = L"regex";
          goto LABEL_14;
        case 7:
          v3 = L"notregex";
          goto LABEL_14;
        case 8:
          v3 = L"like";
LABEL_14:
          std::wstring::assign(a2, v3);
          return 0LL;
        case 9:
          v3 = L"notlike";
          goto LABEL_14;
        case 10:
          v3 = L"exists";
          goto LABEL_14;
        case 11:
          std::wstring::assign(a2, L"notexists");
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x100,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
        (const char *)0x87C52432LL,
        v6);
      result = 2277844018LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
        (const char *)0x80070057LL,
        v6);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x105,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
                           v4);
  }
  return result;
}
