/*
 * XREFs of ?GetPayload@CJsonSerializerHelper@@QEAAJPEAPEAG@Z @ 0x18026B138
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18024E410 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x1802512DC (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_StringifyJsonArray@CJsonSerializerHelper@@AEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x18026B3E4 (-_StringifyJsonArray@CJsonSerializerHelper@@AEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializerHelper::GetPayload(CJsonSerializerHelper *this, unsigned __int16 **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CJsonSerializerHelper::_StringifyJsonArray(this, *(struct Windows::Data::Json::IJsonArray **)this, a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
