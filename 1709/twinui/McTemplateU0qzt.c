/*
 * XREFs of McTemplateU0qzt @ 0x1801F945C
 * Callers:
 *     _lambda_133e986e8cedafaf2593db02d1d333c4_::operator() @ 0x1801EE328 (_lambda_133e986e8cedafaf2593db02d1d333c4_--operator().c)
 *     _lambda_b13e9aacd5b2e3f9e337ca4168537545_::operator() @ 0x1801EF534 (_lambda_b13e9aacd5b2e3f9e337ca4168537545_--operator().c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzt(
        _MCGEN_TRACE_CONTEXT *Descriptor,
        const _EVENT_DESCRIPTOR *_Arg0,
        unsigned int _Arg1,
        const wchar_t *_Arg2,
        const int Context)
{
  __int64 v5; // rax
  unsigned int v6; // ecx
  _EVENT_DATA_DESCRIPTOR EventData[4]; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v9; // [rsp+90h] [rbp+20h] BYREF

  v9 = _Arg1;
  EventData[1].Ptr = (unsigned __int64)&v9;
  *(_QWORD *)&EventData[1].Size = 4LL;
  if ( _Arg2 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( _Arg2[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  EventData[2].Size = v6;
  EventData[2].Reserved = 0;
  if ( !_Arg2 )
    _Arg2 = L"NULL";
  *(_QWORD *)&EventData[3].Size = 4LL;
  EventData[2].Ptr = (unsigned __int64)_Arg2;
  EventData[3].Ptr = (unsigned __int64)&Context;
  return McGenEventWriteUM(&MICROSOFT_TWINUI_PUBLISHER_Context, _Arg0, 4u, EventData);
}
