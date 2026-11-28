/*
 * XREFs of ?TryConvertToActionType@ScenarioDbObjectTypeToTypeConverter@Diagnostics@Microsoft@@SA?AV?$optional@VActionType@Diagnostics@Microsoft@@@std@@VScenarioDbObjectType@23@@Z @ 0x180117EDC
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x18010BE60 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 *     ?LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBVIScenarioDef@23@@Z @ 0x18013D904 (-LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA-AV-$map@USce.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDbObjectTypeToTypeConverter::TryConvertToActionType(
        __int64 a1,
        unsigned __int16 a2)
{
  __int16 v2; // ax

  if ( a2 > 0x1Bu )
  {
    if ( a2 <= 0x23u )
    {
      switch ( a2 )
      {
        case 0x23u:
          v2 = 24;
          goto LABEL_65;
        case 0x1Cu:
          v2 = 17;
          goto LABEL_65;
        case 0x1Du:
          v2 = 18;
          goto LABEL_65;
        case 0x1Eu:
          v2 = 19;
          goto LABEL_65;
        case 0x1Fu:
          v2 = 20;
          goto LABEL_65;
        case 0x20u:
          v2 = 21;
          goto LABEL_65;
        case 0x21u:
          v2 = 22;
          goto LABEL_65;
        case 0x22u:
          v2 = 23;
          goto LABEL_65;
      }
      goto LABEL_58;
    }
    switch ( a2 )
    {
      case '$':
        v2 = 25;
        goto LABEL_65;
      case '%':
        v2 = 26;
        goto LABEL_65;
      case '&':
        v2 = 28;
        goto LABEL_65;
    }
    if ( a2 != 39 )
    {
      if ( a2 == 40 )
      {
        v2 = 29;
        goto LABEL_65;
      }
      if ( a2 == 47 )
      {
        v2 = 30;
        goto LABEL_65;
      }
      goto LABEL_58;
    }
    *(_WORD *)a1 = 27;
LABEL_66:
    *(_BYTE *)(a1 + 2) = 1;
    return a1;
  }
  if ( a2 == 27 )
  {
    v2 = 16;
    goto LABEL_65;
  }
  if ( a2 > 0x13u )
  {
    switch ( a2 )
    {
      case 0x14u:
        v2 = 9;
        goto LABEL_65;
      case 0x15u:
        v2 = 10;
        goto LABEL_65;
      case 0x16u:
        v2 = 11;
        goto LABEL_65;
      case 0x17u:
        v2 = 12;
        goto LABEL_65;
      case 0x18u:
        v2 = 13;
        goto LABEL_65;
      case 0x19u:
        v2 = 14;
        goto LABEL_65;
      case 0x1Au:
        v2 = 15;
        goto LABEL_65;
    }
    goto LABEL_58;
  }
  switch ( a2 )
  {
    case 0x13u:
      v2 = 8;
      goto LABEL_65;
    case 0xCu:
      v2 = 0;
      goto LABEL_65;
    case 0xDu:
      *(_WORD *)a1 = 1;
      goto LABEL_66;
    case 0xEu:
      v2 = 2;
      goto LABEL_65;
    case 0xFu:
      v2 = 4;
      goto LABEL_65;
    case 0x10u:
      v2 = 5;
      goto LABEL_65;
    case 0x11u:
      v2 = 6;
      goto LABEL_65;
    case 0x12u:
      v2 = 7;
LABEL_65:
      *(_WORD *)a1 = v2;
      goto LABEL_66;
  }
LABEL_58:
  *(_DWORD *)a1 = 0;
  return a1;
}
