/*
 * XREFs of ?Parse@FilterOperator@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@PEAVParsingErrorInfo@23@@Z @ 0x180134100
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x1800DD3D8 (-GetCurrentFilePosition@XMLFacade@Diagnostics@Microsoft@@QEBA-AU-$pair@KK@std@@XZ.c)
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@PEAVParsingErrorInfo@23@@Z @ 0x18012C6E8 (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     ?LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U?$pair@KK@std@@KZZ @ 0x1801C08F8 (-LogError@ParsingErrorInfo@Diagnostics@Microsoft@@QEAAJVSiteCode@23@U-$pair@KK@std@@KZZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FilterOperator::Parse(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        _QWORD *a3,
        __int64 a4)
{
  int v7; // eax
  const char *v8; // r9
  unsigned int v9; // ebx
  _DWORD *CurrentFilePosition; // rax
  int v12; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v13 = -2LL;
  try
  {
    v7 = Microsoft::Diagnostics::ScriptFilterParser::ParseXML(a2, a3);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xED,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
                           v8);
  }
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( (unsigned __int64)((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) >> 4) <= 2 )
    {
      return 0LL;
    }
    else
    {
      CurrentFilePosition = Microsoft::Diagnostics::XMLFacade::GetCurrentFilePosition((__int64)a2, &v12);
      Microsoft::Diagnostics::ParsingErrorInfo::LogError(a4, 1100LL, *(_QWORD *)CurrentFilePosition, 4159LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)0x8007064ALL);
      return 2147944010LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)(unsigned int)v7);
    return v9;
  }
}
