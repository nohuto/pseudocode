/*
 * XREFs of ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801671A0
 * Callers:
 *     ?ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18016AF40 (-ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18016EB70 (-ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801710F0 (-ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180174A00 (-ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?ToString@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180176A70 (-ToString@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(__int64 a1, char *a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // r8
  const wchar_t *v5; // rdx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+44h] [rbp+Ch]

  v8 = HIDWORD(a1);
  if ( !(_BYTE)a1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  try
  {
    std::wstring::assign(a2, &pwsz, 0LL);
    v4 = 2LL;
    switch ( v8 )
    {
      case 0:
        v5 = L"==";
LABEL_25:
        std::wstring::assign(a2, v5, v4);
        return 0LL;
      case 1:
        v5 = L"!=";
        goto LABEL_25;
      case 2:
        v4 = 1LL;
        v5 = L">";
        goto LABEL_25;
      case 3:
        v4 = 1LL;
        v5 = L"<";
        goto LABEL_25;
      case 4:
        v5 = L">=";
        goto LABEL_25;
      case 5:
        v5 = L"<=";
        goto LABEL_25;
      case 6:
        v4 = 5LL;
        v5 = L"regex";
        goto LABEL_25;
      case 7:
        v4 = 8LL;
        v5 = L"notregex";
        goto LABEL_25;
      case 8:
        v4 = 4LL;
        v5 = L"like";
        goto LABEL_25;
      case 9:
        v4 = 7LL;
        v5 = L"notlike";
        goto LABEL_25;
      case 10:
        v4 = 6LL;
        v5 = L"exists";
        goto LABEL_25;
      case 11:
        std::wstring::assign(a2, L"notexists", 9uLL);
        return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x100,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)0x87C52432LL);
    result = 2277844018LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x105,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
                           v6);
  }
  return result;
}
