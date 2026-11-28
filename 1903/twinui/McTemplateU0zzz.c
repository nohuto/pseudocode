/*
 * XREFs of McTemplateU0zzz @ 0x1801CA03C
 * Callers:
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801C8B60 (-_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@D.c)
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1801C9650 (-_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEA.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1801C97E4 (-_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zzz(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        const _GUID *_Arg2,
        const _GUID *Context,
        const _GUID *Descriptor)
{
  __int64 v5; // rax
  unsigned int v6; // edx
  __int64 v7; // rcx
  unsigned int v8; // r10d
  __int64 v9; // rcx
  __int64 v10; // r8
  const _GUID *v11; // rcx
  bool v12; // zf
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+30h] [rbp-58h] BYREF

  v5 = -1LL;
  v6 = 10;
  if ( _Arg2 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)&_Arg2->Data1 + v7) );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  EventData[1].Size = v8;
  EventData[1].Reserved = 0;
  if ( !_Arg2 )
    _Arg2 = &EventDataCount;
  EventData[1].Ptr = (unsigned __int64)_Arg2;
  if ( Context )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)&Context->Data1 + v9) );
    v10 = (unsigned int)(2 * v9 + 2);
  }
  else
  {
    v10 = 10LL;
  }
  v11 = Descriptor;
  EventData[2].Size = v10;
  if ( !Context )
    Context = &EventDataCount;
  EventData[2].Reserved = 0;
  EventData[2].Ptr = (unsigned __int64)Context;
  v12 = Descriptor == 0LL;
  if ( Descriptor )
  {
    do
      ++v5;
    while ( *((_WORD *)&Descriptor->Data1 + v5) );
    v6 = 2 * v5 + 2;
    v12 = Descriptor == 0LL;
  }
  if ( v12 )
    v11 = &EventDataCount;
  EventData[3].Size = v6;
  EventData[3].Ptr = (unsigned __int64)v11;
  EventData[3].Reserved = 0;
  return McGenEventWrite(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_UploadEventDequeued,
           (const _GUID *)v10,
           4u,
           EventData);
}
