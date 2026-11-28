/*
 * XREFs of McTemplateU0qzqzz @ 0x1801F9258
 * Callers:
 *     _lambda_1dd5c296f5582beb287b1a24c28619c4_::operator() @ 0x1801EE4E8 (_lambda_1dd5c296f5582beb287b1a24c28619c4_--operator().c)
 *     _lambda_976aeeb1db44afb42db31cb3099738d2_::operator() @ 0x1801EF21C (_lambda_976aeeb1db44afb42db31cb3099738d2_--operator().c)
 *     _lambda_b5e993972c3b5b1fd744d6c7858c99f6_::operator() @ 0x1801EF644 (_lambda_b5e993972c3b5b1fd744d6c7858c99f6_--operator().c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqzz(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const wchar_t *_Arg2,
        const unsigned int _Arg3,
        const wchar_t *_Arg4,
        const wchar_t *Context)
{
  __int64 v7; // rax
  unsigned int v9; // r8d
  __int64 v10; // rcx
  unsigned int v11; // edx
  const wchar_t *v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // r9d
  const wchar_t *v15; // rcx
  bool v16; // zf
  _EVENT_DATA_DESCRIPTOR EventData[6]; // [rsp+20h] [rbp-31h] BYREF
  unsigned int v19; // [rsp+B0h] [rbp+5Fh] BYREF

  v19 = _Arg1;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v19;
  v7 = -1LL;
  v9 = 10;
  if ( _Arg2 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( _Arg2[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10;
  }
  EventData[2].Size = v11;
  EventData[3].Ptr = (unsigned __int64)&_Arg3;
  v12 = _Arg4;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  EventData[2].Reserved = 0;
  EventData[2].Ptr = (unsigned __int64)_Arg2;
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
