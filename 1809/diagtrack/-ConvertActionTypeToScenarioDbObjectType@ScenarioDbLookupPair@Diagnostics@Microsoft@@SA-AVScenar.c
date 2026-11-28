/*
 * XREFs of ?ConvertActionTypeToScenarioDbObjectType@ScenarioDbLookupPair@Diagnostics@Microsoft@@SA?AVScenarioDbObjectType@23@VActionType@23@@Z @ 0x18014EC68
 * Callers:
 *     ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAVActionType@34@$$QEA_K@Z @ 0x18014DC4C (--$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@_K@-$vector@UScenarioDbLookupPair@Diag.c)
 *     ??$emplace_back@VActionType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAVActionType@34@$$QEA_K@Z @ 0x18014E2B0 (--$emplace_back@VActionType@Diagnostics@Microsoft@@_K@-$vector@UScenarioDbLookupPair@Diagnostics.c)
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180152BE0 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int16 *__fastcall Microsoft::Diagnostics::ScenarioDbLookupPair::ConvertActionTypeToScenarioDbObjectType(
        __int16 *a1,
        unsigned __int16 a2,
        __int64 a3,
        const char *a4)
{
  __int16 v4; // ax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 0xFu )
  {
    if ( a2 > 0x16u )
    {
      switch ( a2 )
      {
        case 0x17u:
          v4 = 34;
          goto LABEL_61;
        case 0x18u:
          v4 = 35;
          goto LABEL_61;
        case 0x19u:
          v4 = 36;
          goto LABEL_61;
        case 0x1Au:
          v4 = 38;
          goto LABEL_61;
        case 0x1Bu:
          v4 = 37;
          goto LABEL_61;
        case 0x1Cu:
          v4 = 39;
          goto LABEL_61;
      }
    }
    else
    {
      switch ( a2 )
      {
        case 0x16u:
          v4 = 33;
          goto LABEL_61;
        case 0x10u:
          v4 = 27;
          goto LABEL_61;
        case 0x11u:
          v4 = 28;
          goto LABEL_61;
        case 0x12u:
          v4 = 29;
          goto LABEL_61;
        case 0x13u:
          v4 = 30;
          goto LABEL_61;
        case 0x14u:
          v4 = 31;
          goto LABEL_61;
        case 0x15u:
          v4 = 32;
          goto LABEL_61;
      }
    }
    goto LABEL_54;
  }
  if ( a2 == 15 )
  {
    v4 = 26;
    goto LABEL_61;
  }
  if ( a2 > 8u )
  {
    switch ( a2 )
    {
      case 9u:
        v4 = 20;
        goto LABEL_61;
      case 0xAu:
        v4 = 21;
        goto LABEL_61;
      case 0xBu:
        v4 = 22;
        goto LABEL_61;
      case 0xCu:
        v4 = 23;
        goto LABEL_61;
      case 0xDu:
        v4 = 24;
        goto LABEL_61;
      case 0xEu:
        v4 = 25;
        goto LABEL_61;
    }
    goto LABEL_54;
  }
  switch ( a2 )
  {
    case 8u:
      v4 = 19;
      goto LABEL_61;
    case 0u:
      v4 = 12;
      goto LABEL_61;
    case 1u:
      v4 = 13;
      goto LABEL_61;
    case 2u:
      v4 = 14;
      goto LABEL_61;
  }
  if ( a2 != 4 )
  {
    switch ( a2 )
    {
      case 5u:
        v4 = 16;
        goto LABEL_61;
      case 6u:
        v4 = 17;
        goto LABEL_61;
      case 7u:
        v4 = 18;
LABEL_61:
        *a1 = v4;
        return a1;
    }
LABEL_54:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1007LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
      a4);
    __debugbreak();
  }
  *a1 = 15;
  return a1;
}
