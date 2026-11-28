/*
 * XREFs of ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18011E488
 * Callers:
 *     ?ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180121100 (-ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180124400 (-ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180126040 (-ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ?ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180128C30 (-ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?ToString@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18012A880 (-ToString@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(
        __int64 a1,
        char *a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  unsigned __int64 v6; // r8
  const wchar_t *v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v9; // [rsp+44h] [rbp+Ch]

  v9 = HIDWORD(a1);
  try
  {
    if ( !(_BYTE)a1 )
      return 2147942487LL;
    std::wstring::assign(a2, &pwsz, 0LL);
    v6 = 2LL;
    switch ( v9 )
    {
      case 0:
        v7 = L"==";
LABEL_26:
        std::wstring::assign(a2, v7, v6);
        return 0LL;
      case 1:
        v7 = L"!=";
        goto LABEL_26;
      case 2:
        v6 = 1LL;
        v7 = L">";
        goto LABEL_26;
      case 3:
        v6 = 1LL;
        v7 = L"<";
        goto LABEL_26;
      case 4:
        v7 = L">=";
        goto LABEL_26;
      case 5:
        v7 = L"<=";
        goto LABEL_26;
      case 6:
        v6 = 5LL;
        v7 = L"regex";
        goto LABEL_26;
      case 7:
        v6 = 8LL;
        v7 = L"notregex";
        goto LABEL_26;
      case 8:
        v6 = 4LL;
        v7 = L"like";
        goto LABEL_26;
      case 9:
        v6 = 7LL;
        v7 = L"notlike";
        goto LABEL_26;
      case 10:
        v6 = 6LL;
        v7 = L"exists";
        goto LABEL_26;
      case 11:
        std::wstring::assign(a2, L"notexists", 9uLL);
        return 0LL;
    }
    result = wil::details::in1diag3::Return_Win32(
               retaddr,
               309LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
               (const char *)0x490);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x13A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
                           a4);
  }
  return result;
}
