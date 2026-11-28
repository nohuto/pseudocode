/*
 * XREFs of ?TryConvertScenarioDbObjectTypeToActionType@ScenarioDbLookupPair@Diagnostics@Microsoft@@SA?AV?$optional@VActionType@Diagnostics@Microsoft@@@std@@VScenarioDbObjectType@23@@Z @ 0x180118490
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x18010D510 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 *     ?LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBVIScenarioDef@23@@Z @ 0x18013AF48 (-LoadSqlParseRequiredScenarioObjects@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA-AV-$map@USce.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDbLookupPair::TryConvertScenarioDbObjectTypeToActionType(
        __int64 a1,
        unsigned __int16 a2)
{
  __int16 v2; // ax
  char v3; // al

  if ( a2 > 0x1Au )
  {
    if ( a2 > 0x21u )
    {
      switch ( a2 )
      {
        case '"':
          v2 = 23;
          goto LABEL_61;
        case '#':
          v2 = 24;
          goto LABEL_61;
        case '$':
          v2 = 25;
          goto LABEL_61;
        case '%':
          v2 = 27;
          goto LABEL_61;
        case '&':
          *(_WORD *)a1 = 26;
LABEL_62:
          v3 = 1;
          goto LABEL_63;
        case '\'':
          v2 = 28;
          goto LABEL_61;
      }
    }
    else
    {
      switch ( a2 )
      {
        case 0x21u:
          v2 = 22;
          goto LABEL_61;
        case 0x1Bu:
          v2 = 16;
          goto LABEL_61;
        case 0x1Cu:
          v2 = 17;
          goto LABEL_61;
        case 0x1Du:
          v2 = 18;
          goto LABEL_61;
        case 0x1Eu:
          v2 = 19;
          goto LABEL_61;
        case 0x1Fu:
          v2 = 20;
          goto LABEL_61;
        case 0x20u:
          v2 = 21;
          goto LABEL_61;
      }
    }
LABEL_54:
    v3 = 0;
    *(_DWORD *)a1 = 0;
    *(_BYTE *)a1 = 0;
    goto LABEL_63;
  }
  if ( a2 == 26 )
  {
    v2 = 15;
    goto LABEL_61;
  }
  if ( a2 > 0x13u )
  {
    switch ( a2 )
    {
      case 0x14u:
        v2 = 9;
        goto LABEL_61;
      case 0x15u:
        v2 = 10;
        goto LABEL_61;
      case 0x16u:
        v2 = 11;
        goto LABEL_61;
      case 0x17u:
        v2 = 12;
        goto LABEL_61;
      case 0x18u:
        v2 = 13;
        goto LABEL_61;
      case 0x19u:
        v2 = 14;
        goto LABEL_61;
    }
    goto LABEL_54;
  }
  if ( a2 == 19 )
  {
    v2 = 8;
    goto LABEL_61;
  }
  if ( a2 == 12 )
  {
    v2 = 0;
    goto LABEL_61;
  }
  if ( a2 != 13 )
  {
    switch ( a2 )
    {
      case 0xEu:
        v2 = 2;
        goto LABEL_61;
      case 0xFu:
        v2 = 4;
        goto LABEL_61;
      case 0x10u:
        v2 = 5;
        goto LABEL_61;
      case 0x11u:
        v2 = 6;
        goto LABEL_61;
      case 0x12u:
        v2 = 7;
LABEL_61:
        *(_WORD *)a1 = v2;
        goto LABEL_62;
    }
    goto LABEL_54;
  }
  v3 = 1;
  *(_WORD *)a1 = 1;
LABEL_63:
  *(_BYTE *)(a1 + 2) = v3;
  return a1;
}
