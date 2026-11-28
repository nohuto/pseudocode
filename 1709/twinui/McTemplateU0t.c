/*
 * XREFs of McTemplateU0t @ 0x1803545D0
 * Callers:
 *     ?OnClosing@CAppInstanceView@@UEAAJHPEAPEAUIWaitHandle@@@Z @ 0x18034E380 (-OnClosing@CAppInstanceView@@UEAAJHPEAPEAUIWaitHandle@@@Z.c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0t(_MCGEN_TRACE_CONTEXT *_Arg0, const _EVENT_DESCRIPTOR *Context, int Descriptor)
{
  _EVENT_DATA_DESCRIPTOR EventData[2]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+70h] [rbp+18h] BYREF

  v5 = Descriptor;
  EventData[1].Ptr = (unsigned __int64)&v5;
  EventData[1].Reserved = 0;
  EventData[1].Size = 4;
  return McGenEventWriteUM(&MICROSOFT_TWINUI_PUBLISHER_Context, &Picker_AppInstanceView_Closing_Info, 2u, EventData);
}
