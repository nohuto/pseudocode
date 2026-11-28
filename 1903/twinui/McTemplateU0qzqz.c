/*
 * XREFs of McTemplateU0qzqz @ 0x1801B4A54
 * Callers:
 *     _lambda_fc3de16d22731d445b867744fbd6a525_::operator() @ 0x1801AAECC (_lambda_fc3de16d22731d445b867744fbd6a525_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_943792bacb60446607dc5178e94777df___::Run @ 0x1801B1E90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_943792bacb60446607dc5178e94777df___--Run.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqz(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const _GUID *_Arg2,
        const unsigned int _Arg3,
        const _GUID *Context)
{
  __int64 v6; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned int v10; // edx
  const _GUID *v11; // rcx
  bool v12; // zf
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v15; // [rsp+B0h] [rbp+67h] BYREF

  v15 = _Arg1;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v15;
  v6 = -1LL;
  v8 = 10LL;
  if ( _Arg2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)&_Arg2->Data1 + v9) );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  EventData[2].Size = v10;
  EventData[3].Ptr = (unsigned __int64)&_Arg3;
  v11 = Context;
  if ( !_Arg2 )
    _Arg2 = &EventDataCount;
  EventData[2].Reserved = 0;
  EventData[2].Ptr = (unsigned __int64)_Arg2;
  *(_QWORD *)&EventData[3].Size = 4LL;
  v12 = Context == 0LL;
  if ( Context )
  {
    do
      ++v6;
    while ( *((_WORD *)&Context->Data1 + v6) );
    v8 = (unsigned int)(2 * v6 + 2);
    v12 = Context == 0LL;
  }
  if ( v12 )
    v11 = &EventDataCount;
  EventData[4].Size = v8;
  EventData[4].Ptr = (unsigned __int64)v11;
  EventData[4].Reserved = 0;
  return McGenEventWrite(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, (const _GUID *)v8, 5u, EventData);
}
