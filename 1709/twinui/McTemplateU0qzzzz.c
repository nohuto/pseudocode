/*
 * XREFs of McTemplateU0qzzzz @ 0x1801C4948
 * Callers:
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1801C305C (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzzzz(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const wchar_t *_Arg2,
        const wchar_t *_Arg3,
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
  __int64 v16; // rdx
  unsigned int v17; // r9d
  const wchar_t *v18; // rcx
  bool v19; // zf
  _EVENT_DATA_DESCRIPTOR EventData[6]; // [rsp+20h] [rbp-31h] BYREF
  unsigned int v22; // [rsp+B0h] [rbp+5Fh] BYREF

  v22 = _Arg1;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v22;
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
  v12 = _Arg3;
  EventData[2].Size = v11;
  EventData[2].Reserved = 0;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  EventData[2].Ptr = (unsigned __int64)_Arg2;
  if ( _Arg3 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( _Arg3[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10;
  }
  EventData[3].Size = v14;
  EventData[3].Reserved = 0;
  if ( !_Arg3 )
    v12 = L"NULL";
  EventData[3].Ptr = (unsigned __int64)v12;
  v15 = _Arg4;
  if ( _Arg4 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( _Arg4[v16] );
    v17 = 2 * v16 + 2;
  }
  else
  {
    v17 = 10;
  }
  EventData[4].Size = v17;
  EventData[4].Reserved = 0;
  if ( !_Arg4 )
    v15 = L"NULL";
  EventData[4].Ptr = (unsigned __int64)v15;
  v18 = Context;
  v19 = Context == 0LL;
  if ( Context )
  {
    do
      ++v7;
    while ( Context[v7] );
    v9 = 2 * v7 + 2;
    v19 = Context == 0LL;
  }
  if ( v19 )
    v18 = L"NULL";
  EventData[5].Size = v9;
  EventData[5].Ptr = (unsigned __int64)v18;
  EventData[5].Reserved = 0;
  return McGenEventWriteUM(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, 6u, EventData);
}
