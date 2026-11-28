/*
 * XREFs of ?WideCharToByte@String@Utils@Diagnostics@Microsoft@@SA?AW4byte@gsl@@_W@Z @ 0x1800B69B4
 * Callers:
 *     ?ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXKAEAK@Z @ 0x1800B653C (-ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::WideCharToByte(unsigned __int16 a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned __int16)(a1 - 48) <= 9u )
    return (unsigned int)a1 - 48;
  if ( (unsigned __int16)(a1 - 65) <= 5u )
    return (unsigned int)a1 - 55;
  if ( (unsigned __int16)(a1 - 97) > 5u )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1359LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x80070057LL);
    JUMPOUT(0x1800B6A0ALL);
  }
  return (unsigned int)a1 - 87;
}
