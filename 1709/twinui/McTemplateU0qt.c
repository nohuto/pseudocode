/*
 * XREFs of McTemplateU0qt @ 0x180282398
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18027F8F8 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qt(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int Context,
        int Descriptor)
{
  _EVENT_DATA_DESCRIPTOR EventData[3]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v6; // [rsp+80h] [rbp+18h] BYREF
  int v7; // [rsp+88h] [rbp+20h] BYREF

  v7 = Descriptor;
  v6 = Context;
  EventData[1].Ptr = (unsigned __int64)&v6;
  EventData[1].Reserved = 0;
  EventData[1].Size = 4;
  EventData[2].Ptr = (unsigned __int64)&v7;
  EventData[2].Reserved = 0;
  EventData[2].Size = 4;
  return McGenEventWriteUM(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveOpenWithUI_Mode, 3u, EventData);
}
