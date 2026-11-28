/*
 * XREFs of McTemplateU0qzqz @ 0x1801F916C
 * Callers:
 *     _lambda_eed7faf7d248ffcf31c7f215d6e45025_::operator() @ 0x1801EFE58 (_lambda_eed7faf7d248ffcf31c7f215d6e45025_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de82a43851f6fb6b9836e81bf7962dd7___::Run @ 0x1801F6890 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_de82a43851f6fb6b9836e81bf7962dd7___--Run.c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqz(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const wchar_t *_Arg2,
        const unsigned int _Arg3,
        const wchar_t *Context)
{
  __int64 v6; // rax
  unsigned int v8; // r8d
  __int64 v9; // rcx
  unsigned int v10; // edx
  const wchar_t *v11; // rcx
  bool v12; // zf
  _EVENT_DATA_DESCRIPTOR EventData[5]; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v15; // [rsp+A0h] [rbp+20h] BYREF

  v15 = _Arg1;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v15;
  v6 = -1LL;
  v8 = 10;
  if ( _Arg2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( _Arg2[v9] );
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
    _Arg2 = L"NULL";
  EventData[2].Reserved = 0;
  EventData[2].Ptr = (unsigned __int64)_Arg2;
  *(_QWORD *)&EventData[3].Size = 4LL;
  v12 = Context == 0LL;
  if ( Context )
  {
    do
      ++v6;
    while ( Context[v6] );
    v8 = 2 * v6 + 2;
    v12 = Context == 0LL;
  }
  if ( v12 )
    v11 = L"NULL";
  EventData[4].Size = v8;
  EventData[4].Ptr = (unsigned __int64)v11;
  EventData[4].Reserved = 0;
  return McGenEventWriteUM(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, 5u, EventData);
}
