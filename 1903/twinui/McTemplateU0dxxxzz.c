/*
 * XREFs of McTemplateU0dxxxzz @ 0x18044B084
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x180448564 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0dxxxzz(
        _MCGEN_TRACE_CONTEXT *_Arg1,
        const _EVENT_DESCRIPTOR *_Arg2,
        const int _Arg3,
        unsigned __int64 _Arg4,
        unsigned __int64 _Arg5,
        unsigned __int64 Context,
        const _GUID *Descriptor,
        const _GUID *_Arg0)
{
  const _GUID *v8; // rdx
  unsigned int v9; // r9d
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  const _GUID *v13; // rcx
  bool v14; // zf
  int _Arg0a; // [rsp+30h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR EventData[7]; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int64 v18; // [rsp+E8h] [rbp+5Fh] BYREF

  v18 = _Arg4;
  v8 = Descriptor;
  EventData[1].Ptr = (unsigned __int64)&_Arg0a;
  _Arg0a = 14;
  EventData[2].Ptr = (unsigned __int64)&v18;
  EventData[3].Ptr = (unsigned __int64)&_Arg5;
  EventData[4].Ptr = (unsigned __int64)&Context;
  v9 = 10;
  v10 = -1LL;
  *(_QWORD *)&EventData[1].Size = 4LL;
  *(_QWORD *)&EventData[2].Size = 8LL;
  *(_QWORD *)&EventData[3].Size = 8LL;
  *(_QWORD *)&EventData[4].Size = 8LL;
  if ( Descriptor )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *((_WORD *)&Descriptor->Data1 + v11) );
    v12 = (unsigned int)(2 * v11 + 2);
  }
  else
  {
    v12 = 10LL;
  }
  v13 = _Arg0;
  EventData[5].Size = v12;
  EventData[5].Reserved = 0;
  if ( !Descriptor )
    v8 = &EventDataCount;
  EventData[5].Ptr = (unsigned __int64)v8;
  v14 = _Arg0 == 0LL;
  if ( _Arg0 )
  {
    do
      ++v10;
    while ( *((_WORD *)&_Arg0->Data1 + v10) );
    v9 = 2 * v10 + 2;
    v14 = _Arg0 == 0LL;
  }
  if ( v14 )
    v13 = &EventDataCount;
  EventData[6].Size = v9;
  EventData[6].Ptr = (unsigned __int64)v13;
  EventData[6].Reserved = 0;
  return McGenEventWrite(
           &Microsoft_Windows_Shell_Core_Provider_Context,
           &OOBEHealth_Progress_Info,
           (const _GUID *)v12,
           7u,
           EventData);
}
