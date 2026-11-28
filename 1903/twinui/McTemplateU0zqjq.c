/*
 * XREFs of McTemplateU0zqjq @ 0x180128C80
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180120D88 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zqjq(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        const _GUID *_Arg2,
        unsigned int _Arg3,
        const _GUID *Context,
        const unsigned int Descriptor)
{
  __int64 v6; // rax
  unsigned int v7; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v10; // [rsp+B8h] [rbp+6Fh] BYREF

  v10 = _Arg3;
  if ( _Arg2 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *((_WORD *)&_Arg2->Data1 + v6) );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  EventData[1].Size = v7;
  EventData[1].Reserved = 0;
  if ( !_Arg2 )
    _Arg2 = &EventDataCount;
  *(_QWORD *)&EventData[2].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)_Arg2;
  EventData[2].Ptr = (unsigned __int64)&v10;
  EventData[3].Ptr = (unsigned __int64)Context;
  *(_QWORD *)&EventData[3].Size = 16LL;
  EventData[4].Ptr = (unsigned __int64)&Descriptor;
  *(_QWORD *)&EventData[4].Size = 4LL;
  return McGenEventWrite(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &AppActivation_ErrorDialogDismissed_Info,
           _Arg2,
           5u,
           EventData);
}
