/*
 * XREFs of McTemplateU0tt @ 0x180320798
 * Callers:
 *     ?CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIBindCtx@@@Z @ 0x180314760 (-CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAU.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0tt(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        const _GUID *Context,
        int Descriptor)
{
  _EVENT_DATA_DESCRIPTOR EventData[3]; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+90h] [rbp+18h] BYREF
  int v7; // [rsp+98h] [rbp+20h] BYREF

  v7 = Descriptor;
  v6 = (int)Context;
  EventData[1].Ptr = (unsigned __int64)&v6;
  EventData[1].Reserved = 0;
  EventData[1].Size = 4;
  EventData[2].Ptr = (unsigned __int64)&v7;
  EventData[2].Reserved = 0;
  EventData[2].Size = 4;
  return McGenEventWrite(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &Picker_AppInstanceView_CompleteFileUpdate_Done,
           Context,
           3u,
           EventData);
}
