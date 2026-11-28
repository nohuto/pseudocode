/*
 * XREFs of McTemplateU0zqqzdd @ 0x1802B6FE8
 * Callers:
 *     ?_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z @ 0x1802B6ED4 (-_SetErrorLocationAndLog@CBadgeXMLParser@@AEAAXPEAUIXmlReader@@J@Z.c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zqqzdd(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        const wchar_t *_Arg2,
        unsigned int _Arg3,
        const unsigned int _Arg4,
        const wchar_t *_Arg5,
        int Context,
        const int Descriptor)
{
  __int64 v8; // rax
  unsigned int v9; // edx
  __int64 v10; // rcx
  unsigned int v11; // r9d
  const wchar_t *v12; // rcx
  bool v13; // zf
  _EVENT_DATA_DESCRIPTOR EventData[7]; // [rsp+20h] [rbp-49h] BYREF
  unsigned int v16; // [rsp+C8h] [rbp+5Fh] BYREF

  v16 = _Arg3;
  v8 = -1LL;
  v9 = 10;
  if ( _Arg2 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( _Arg2[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  EventData[1].Size = v11;
  EventData[2].Ptr = (unsigned __int64)&v16;
  EventData[1].Reserved = 0;
  EventData[3].Ptr = (unsigned __int64)&_Arg4;
  v12 = _Arg5;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  *(_QWORD *)&EventData[2].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)_Arg2;
  *(_QWORD *)&EventData[3].Size = 4LL;
  v13 = _Arg5 == 0LL;
  if ( _Arg5 )
  {
    do
      ++v8;
    while ( _Arg5[v8] );
    v9 = 2 * v8 + 2;
    v13 = _Arg5 == 0LL;
  }
  if ( v13 )
    v12 = L"NULL";
  EventData[4].Size = v9;
  EventData[4].Ptr = (unsigned __int64)v12;
  EventData[5].Ptr = (unsigned __int64)&Context;
  EventData[4].Reserved = 0;
  EventData[6].Ptr = (unsigned __int64)&Descriptor;
  *(_QWORD *)&EventData[5].Size = 4LL;
  *(_QWORD *)&EventData[6].Size = 4LL;
  return McGenEventWriteUM(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveShell_Badge_ParseXML_Error, 7u, EventData);
}
