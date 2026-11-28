/*
 * XREFs of McTemplateU0zqjq @ 0x180177034
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18016F1FC (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zqjq(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        const wchar_t *_Arg2,
        unsigned int _Arg3,
        const _GUID *Context,
        const unsigned int Descriptor)
{
  __int64 v6; // rax
  unsigned int v7; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v10; // [rsp+A8h] [rbp+28h] BYREF

  v10 = _Arg3;
  if ( _Arg2 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( _Arg2[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  EventData[1].Size = v7;
  EventData[1].Reserved = 0;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  *(_QWORD *)&EventData[2].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)_Arg2;
  EventData[2].Ptr = (unsigned __int64)&v10;
  EventData[3].Ptr = (unsigned __int64)Context;
  *(_QWORD *)&EventData[3].Size = 16LL;
  EventData[4].Ptr = (unsigned __int64)&Descriptor;
  *(_QWORD *)&EventData[4].Size = 4LL;
  return McGenEventWriteUM(&MICROSOFT_TWINUI_PUBLISHER_Context, &AppActivation_ErrorDialogDismissed_Info, 5u, EventData);
}
