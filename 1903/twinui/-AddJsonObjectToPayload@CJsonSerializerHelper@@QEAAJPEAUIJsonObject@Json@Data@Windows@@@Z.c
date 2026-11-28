/*
 * XREFs of ?AddJsonObjectToPayload@CJsonSerializerHelper@@QEAAJPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180287108
 * Callers:
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x180277C84 (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddObjectToArray@CJsonSerializerHelper@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x1802874F0 (-_AddObjectToArray@CJsonSerializerHelper@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray.c)
 */

__int64 __fastcall CJsonSerializerHelper::AddJsonObjectToPayload(
        CJsonSerializerHelper *this,
        Windows::Data::Json::IJsonObject *pObject)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CJsonSerializerHelper::_AddObjectToArray(this, pObject, this->_jsonArray.ptr_);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x51u,
      "shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      v2);
  return v3;
}
