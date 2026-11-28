/*
 * XREFs of ?_SetBasicEventValues@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801A4798
 * Callers:
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801A0B94 (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArra.c)
 * Callees:
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801A3CE8 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801A47EC (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::_SetBasicEventValues(
        CJsonSerializer *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct Windows::Data::Json::IJsonObject *a4)
{
  __int64 result; // rax

  result = CJsonSerializer::_CreateAndSetStringValue(this, (const WCHAR *)L"T", (const WCHAR *)L"L.Item", a4);
  if ( (int)result >= 0 )
    return CJsonSerializer::_SetTelemetryId(this, a3, a4);
  return result;
}
