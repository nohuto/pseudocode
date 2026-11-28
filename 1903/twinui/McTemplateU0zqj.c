/*
 * XREFs of McTemplateU0zqj @ 0x180128BCC
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180120D88 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zqj(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        const _GUID *_Arg2,
        unsigned int Context,
        const _GUID *Descriptor)
{
  __int64 v5; // rax
  unsigned int v6; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v9; // [rsp+A8h] [rbp+28h] BYREF

  v9 = Context;
  if ( _Arg2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *((_WORD *)&_Arg2->Data1 + v5) );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  EventData[1].Size = v6;
  EventData[1].Reserved = 0;
  if ( !_Arg2 )
    _Arg2 = &EventDataCount;
  *(_QWORD *)&EventData[3].Size = 16LL;
  EventData[1].Ptr = (unsigned __int64)_Arg2;
  EventData[2].Ptr = (unsigned __int64)&v9;
  EventData[3].Ptr = (unsigned __int64)Descriptor;
  *(_QWORD *)&EventData[2].Size = 4LL;
  return McGenEventWrite(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &AppActivation_ErrorDialogDisplayed_Info,
           _Arg2,
           4u,
           EventData);
}
