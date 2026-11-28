/*
 * XREFs of McTemplateU0qqxz @ 0x1801C56E0
 * Callers:
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801C23FC (-SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewp.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qqxz(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        unsigned int _Arg3,
        unsigned __int64 Context,
        const _GUID *Descriptor)
{
  const _GUID *v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // edx
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v11; // [rsp+B0h] [rbp+67h] BYREF
  unsigned int v12; // [rsp+B8h] [rbp+6Fh] BYREF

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
    while ( *((_WORD *)&Descriptor->Data1 + v7) );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  EventData[4].Size = v8;
  EventData[4].Reserved = 0;
  if ( !Descriptor )
    v6 = &EventDataCount;
  EventData[4].Ptr = (unsigned __int64)v6;
  return McGenEventWrite(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogClickEventJSONPayload,
           0LL,
           5u,
           EventData);
}
