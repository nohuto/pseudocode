/*
 * XREFs of McTemplateU0zxqzz @ 0x18020CC98
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18020B07C (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zxqzz(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        const wchar_t *_Arg1,
        unsigned __int64 _Arg2,
        const unsigned int _Arg3,
        const wchar_t *_Arg4,
        const wchar_t *Context)
{
  __int64 v7; // rax
  unsigned int v9; // r9d
  __int64 v10; // rcx
  unsigned int v11; // edx
  const wchar_t *v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // r8d
  const wchar_t *v15; // rcx
  bool v16; // zf
  _EVENT_DATA_DESCRIPTOR EventData[6]; // [rsp+20h] [rbp-31h] BYREF
  unsigned __int64 v19; // [rsp+B8h] [rbp+67h] BYREF

  v19 = _Arg2;
  v7 = -1LL;
  v9 = 10;
  if ( _Arg1 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( _Arg1[v10] );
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
    _Arg1 = L"NULL";
  *(_QWORD *)&EventData[2].Size = 8LL;
  EventData[1].Ptr = (unsigned __int64)_Arg1;
  *(_QWORD *)&EventData[3].Size = 4LL;
  if ( _Arg4 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( _Arg4[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10;
  }
  EventData[4].Size = v14;
  EventData[4].Reserved = 0;
  if ( !_Arg4 )
    v12 = L"NULL";
  EventData[4].Ptr = (unsigned __int64)v12;
  v15 = Context;
  v16 = Context == 0LL;
  if ( Context )
  {
    do
      ++v7;
    while ( Context[v7] );
    v9 = 2 * v7 + 2;
    v16 = Context == 0LL;
  }
  if ( v16 )
    v15 = L"NULL";
  EventData[5].Size = v9;
  EventData[5].Ptr = (unsigned __int64)v15;
  EventData[5].Reserved = 0;
  return McGenEventWriteUM(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, 6u, EventData);
}
