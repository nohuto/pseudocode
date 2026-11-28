/*
 * XREFs of McTemplateU0qzt @ 0x1801B4D6C
 * Callers:
 *     _lambda_e1d4a90c623f03d4a3af484948c14744_::operator() @ 0x1801AA98C (_lambda_e1d4a90c623f03d4a3af484948c14744_--operator().c)
 *     _lambda_f95a8561b5fad4beecf70f3acb4fc349_::operator() @ 0x1801AADC4 (_lambda_f95a8561b5fad4beecf70f3acb4fc349_--operator().c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzt(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const _GUID *_Arg2,
        const int Context)
{
  __int64 v5; // rax
  unsigned int v6; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v9; // [rsp+A0h] [rbp+20h] BYREF

  v9 = _Arg1;
  EventData[1].Ptr = (unsigned __int64)&v9;
  *(_QWORD *)&EventData[1].Size = 4LL;
  if ( _Arg2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *((_WORD *)&_Arg2->Data1 + v5) );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  EventData[2].Size = v6;
  EventData[2].Reserved = 0;
  if ( !_Arg2 )
    _Arg2 = &EventDataCount;
  *(_QWORD *)&EventData[3].Size = 4LL;
  EventData[2].Ptr = (unsigned __int64)_Arg2;
  EventData[3].Ptr = (unsigned __int64)&Context;
  return McGenEventWrite(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, 0LL, 4u, EventData);
}
