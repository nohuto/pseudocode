/*
 * XREFs of ?_SetBasicEventValues@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180207AFC
 * Callers:
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18020421C (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArra.c)
 * Callees:
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180207050 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180207B4C (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

HRESULT __fastcall CJsonSerializer::_SetBasicEventValues(
        CJsonSerializer *this,
        const wchar_t *pszTargetId,
        const wchar_t *pPayloadObject,
        Windows::Data::Json::IJsonObject *a4)
{
  HRESULT result; // eax

  result = CJsonSerializer::_CreateAndSetStringValue(this, (wchar_t *)L"T", (wchar_t *)L"L.Item", a4);
  if ( result >= 0 )
    return CJsonSerializer::_SetTelemetryId(this, pPayloadObject, a4);
  return result;
}
