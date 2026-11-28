/*
 * XREFs of McTemplateU0zqqqq @ 0x1804AE308
 * Callers:
 *     ?FireAppLayoutItemETWEvents@AppLayoutETWHelpers@@YAXPEAUIAppLayout@@@Z @ 0x1804ADFCC (-FireAppLayoutItemETWEvents@AppLayoutETWHelpers@@YAXPEAUIAppLayout@@@Z.c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zqqqq(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        const wchar_t *_Arg2,
        unsigned int _Arg3,
        const unsigned int _Arg4,
        unsigned int Context,
        const unsigned int Descriptor)
{
  __int64 v7; // rax
  unsigned int v8; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[6]; // [rsp+20h] [rbp-31h] BYREF
  unsigned int v11; // [rsp+B8h] [rbp+67h] BYREF

  v11 = _Arg3;
  if ( _Arg2 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( _Arg2[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  EventData[1].Size = v8;
  EventData[1].Reserved = 0;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  *(_QWORD *)&EventData[2].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)_Arg2;
  EventData[2].Ptr = (unsigned __int64)&v11;
  *(_QWORD *)&EventData[3].Size = 4LL;
  EventData[3].Ptr = (unsigned __int64)&_Arg4;
  *(_QWORD *)&EventData[4].Size = 4LL;
  EventData[4].Ptr = (unsigned __int64)&Context;
  *(_QWORD *)&EventData[5].Size = 4LL;
  EventData[5].Ptr = (unsigned __int64)&Descriptor;
  return McGenEventWriteUM(&MICROSOFT_TWINUI_PUBLISHER_Context, &AppLayoutItem_Info, 6u, EventData);
}
