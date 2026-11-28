/*
 * XREFs of McTemplateU0zxqzz @ 0x1801C9F08
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C81AC (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zxqzz(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        const _GUID *_Arg1,
        unsigned __int64 _Arg2,
        const unsigned int _Arg3,
        const _GUID *_Arg4,
        const _GUID *Context)
{
  __int64 v7; // rax
  unsigned int v9; // r9d
  __int64 v10; // rcx
  unsigned int v11; // edx
  const _GUID *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  const _GUID *v15; // rcx
  bool v16; // zf
  _EVENT_DATA_DESCRIPTOR EventData[6]; // [rsp+30h] [rbp-31h] BYREF
  unsigned __int64 v19; // [rsp+C8h] [rbp+67h] BYREF

  v19 = _Arg2;
  v7 = -1LL;
  v9 = 10;
  if ( _Arg1 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *((_WORD *)&_Arg1->Data1 + v10) );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  EventData[1].Size = v11;
  EventData[2].Ptr = (unsigned __int64)&v19;
  EventData[1].Reserved = 0;
  EventData[3].Ptr = (unsigned __int64)&_Arg3;
  v12 = _Arg4;
  if ( !_Arg1 )
    _Arg1 = &EventDataCount;
  *(_QWORD *)&EventData[2].Size = 8LL;
  EventData[1].Ptr = (unsigned __int64)_Arg1;
  *(_QWORD *)&EventData[3].Size = 4LL;
  if ( _Arg4 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( *((_WORD *)&_Arg4->Data1 + v13) );
    v14 = (unsigned int)(2 * v13 + 2);
  }
  else
  {
    v14 = 10LL;
  }
  EventData[4].Size = v14;
  EventData[4].Reserved = 0;
  if ( !_Arg4 )
    v12 = &EventDataCount;
  EventData[4].Ptr = (unsigned __int64)v12;
  v15 = Context;
  v16 = Context == 0LL;
  if ( Context )
  {
    do
      ++v7;
    while ( *((_WORD *)&Context->Data1 + v7) );
    v9 = 2 * v7 + 2;
    v16 = Context == 0LL;
  }
  if ( v16 )
    v15 = &EventDataCount;
  EventData[5].Size = v9;
  EventData[5].Ptr = (unsigned __int64)v15;
  EventData[5].Reserved = 0;
  return McGenEventWrite(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, (const _GUID *)v14, 6u, EventData);
}
