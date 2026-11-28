/*
 * XREFs of ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJVMathOperator@Filters@34@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18011E60C
 * Callers:
 *     ?ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180121100 (-ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180128C30 (-ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(int a1, char *a2)
{
  const wchar_t *v4; // rdx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    std::wstring::assign(a2, &pwsz, 0LL);
    switch ( a1 )
    {
      case 0:
        v4 = L"+";
LABEL_8:
        std::wstring::assign(a2, v4, 1uLL);
        return 0LL;
      case 1:
        v4 = L"-";
        goto LABEL_8;
      case 2:
        v4 = (const wchar_t *)L"*";
        goto LABEL_8;
      case 3:
        std::wstring::assign(a2, L"/", 1uLL);
        return 0LL;
    }
    result = wil::details::in1diag3::Return_Win32(
               retaddr,
               160LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
               (const char *)0x490);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA5,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
                           v5);
  }
  return result;
}
