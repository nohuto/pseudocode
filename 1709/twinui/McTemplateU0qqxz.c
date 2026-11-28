/*
 * XREFs of McTemplateU0qqxz @ 0x180207E34
 * Callers:
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x180204C20 (-SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewp.c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qqxz(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        unsigned int _Arg3,
        unsigned __int64 Context,
        const wchar_t *Descriptor)
{
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // edx
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v11; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int v12; // [rsp+A8h] [rbp+28h] BYREF

  v12 = _Arg3;
  v11 = _Arg2;
  v6 = Descriptor;
  EventData[1].Ptr = (unsigned __int64)&v11;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[2].Ptr = (unsigned __int64)&v12;
  EventData[3].Ptr = (unsigned __int64)&Context;
  *(_QWORD *)&EventData[2].Size = 4LL;
  *(_QWORD *)&EventData[3].Size = 8LL;
  if ( Descriptor )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( Descriptor[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  EventData[4].Size = v8;
  EventData[4].Reserved = 0;
  if ( !Descriptor )
    v6 = L"NULL";
  EventData[4].Ptr = (unsigned __int64)v6;
  return McGenEventWriteUM(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogClickEventJSONPayload,
           5u,
           EventData);
}
