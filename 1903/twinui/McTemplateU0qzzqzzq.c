/*
 * XREFs of McTemplateU0qzzqzzq @ 0x1801B4FF0
 * Callers:
 *     _lambda_1fd1bf9160e321a948b819d0d641b6cc_::operator() @ 0x1801A9170 (_lambda_1fd1bf9160e321a948b819d0d641b6cc_--operator().c)
 *     _lambda_5d21a2757dd3ecc21749780920ddcb7a_::operator() @ 0x1801A9904 (_lambda_5d21a2757dd3ecc21749780920ddcb7a_--operator().c)
 *     _lambda_cf17cd31af086cbf4d365df70386f80d_::operator() @ 0x1801AA6F8 (_lambda_cf17cd31af086cbf4d365df70386f80d_--operator().c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzzqzzq(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        const _GUID *_Arg3,
        const _GUID *Context,
        unsigned int Descriptor)
{
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  unsigned int v9; // edx
  const _GUID *v10; // rcx
  bool v11; // zf
  unsigned int _Arg6; // [rsp+30h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR EventData[8]; // [rsp+40h] [rbp-61h] BYREF
  unsigned int v15; // [rsp+F0h] [rbp+4Fh] BYREF

  v15 = _Arg2;
  *(_QWORD *)&EventData[1].Size = 4LL;
  _Arg6 = 0;
  EventData[1].Ptr = (unsigned __int64)&v15;
  v6 = -1LL;
  v7 = 10LL;
  if ( _Arg3 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)&_Arg3->Data1 + v8) );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v10 = Context;
  EventData[2].Size = v9;
  EventData[2].Reserved = 0;
  if ( !_Arg3 )
    _Arg3 = &EventDataCount;
  EventData[2].Ptr = (unsigned __int64)_Arg3;
  v11 = Context == 0LL;
  if ( Context )
  {
    do
      ++v6;
    while ( *((_WORD *)&Context->Data1 + v6) );
    v7 = (unsigned int)(2 * v6 + 2);
    v11 = Context == 0LL;
  }
  if ( v11 )
    v10 = &EventDataCount;
  EventData[3].Size = v7;
  EventData[3].Ptr = (unsigned __int64)v10;
  EventData[4].Ptr = (unsigned __int64)&Descriptor;
  EventData[5].Ptr = (unsigned __int64)pszStatus;
  EventData[7].Ptr = (unsigned __int64)&_Arg6;
  EventData[6].Ptr = (unsigned __int64)pszStatus;
  EventData[3].Reserved = 0;
  *(_QWORD *)&EventData[4].Size = 4LL;
  *(_QWORD *)&EventData[5].Size = 2LL;
  *(_QWORD *)&EventData[6].Size = 2LL;
  *(_QWORD *)&EventData[7].Size = 4LL;
  return McGenEventWrite(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogClickEventProcessingComplete,
           (const _GUID *)v7,
           8u,
           EventData);
}
