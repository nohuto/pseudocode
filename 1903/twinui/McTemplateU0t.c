/*
 * XREFs of McTemplateU0t @ 0x180320730
 * Callers:
 *     ?OnClosing@CAppInstanceView@@UEAAJHPEAPEAUIWaitHandle@@@Z @ 0x180319DA0 (-OnClosing@CAppInstanceView@@UEAAJHPEAPEAUIWaitHandle@@@Z.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0t(_MCGEN_TRACE_CONTEXT *_Arg0, const _EVENT_DESCRIPTOR *Context, const _GUID *Descriptor)
{
  _EVENT_DATA_DESCRIPTOR EventData[2]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+80h] [rbp+18h] BYREF

  v5 = (int)Descriptor;
  EventData[1].Ptr = (unsigned __int64)&v5;
  EventData[1].Reserved = 0;
  EventData[1].Size = 4;
  return McGenEventWrite(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &Picker_AppInstanceView_Closing_Info,
           Descriptor,
           2u,
           EventData);
}
