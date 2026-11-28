/*
 * XREFs of ?WideCharToByte@String@Utils@Diagnostics@Microsoft@@SAEG@Z @ 0x1801E1A8C
 * Callers:
 *     ?ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAXKAEAK@Z @ 0x1801DDC00 (-ConvertHexStringToBuffer@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tra.c)
 *     ?FillBinaryBlobFromValueTypePairs@General@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKPEAV?$function@$$A6AJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@@Z @ 0x1801DDCF8 (-FillBinaryBlobFromValueTypePairs@General@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@UValueTyp.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::WideCharToByte(int a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned __int16)(a1 - 48) <= 9u )
    return (unsigned int)(a1 - 48);
  if ( (unsigned __int16)(a1 - 65) <= 5u )
    return (unsigned int)(a1 - 55);
  if ( (unsigned __int16)(a1 - 97) > 5u )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1237LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x80070057LL);
    JUMPOUT(0x1801E1AD9LL);
  }
  return (unsigned int)(a1 - 87);
}
