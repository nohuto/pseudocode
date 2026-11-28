/*
 * XREFs of McTemplateU0qdddddddd @ 0x180086F70
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x180086C9C (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     McGenEventWrite @ 0x180087100 (McGenEventWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

unsigned int __fastcall McTemplateU0qdddddddd(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        const _GUID *_Arg2,
        int _Arg3,
        const int _Arg4,
        const int _Arg5,
        const int _Arg6,
        const int _Arg7,
        const int _Arg8,
        int Context,
        const int Descriptor)
{
  _EVENT_DATA_DESCRIPTOR EventData[10]; // [rsp+30h] [rbp-91h] BYREF
  int v13; // [rsp+100h] [rbp+3Fh] BYREF
  int v14; // [rsp+108h] [rbp+47h] BYREF

  v14 = _Arg3;
  v13 = (int)_Arg2;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v13;
  *(_QWORD *)&EventData[2].Size = 4LL;
  EventData[2].Ptr = (unsigned __int64)&v14;
  *(_QWORD *)&EventData[3].Size = 4LL;
  EventData[3].Ptr = (unsigned __int64)&_Arg4;
  *(_QWORD *)&EventData[4].Size = 4LL;
  EventData[4].Ptr = (unsigned __int64)&_Arg5;
  EventData[5].Ptr = (unsigned __int64)&_Arg6;
  EventData[6].Ptr = (unsigned __int64)&_Arg7;
  EventData[7].Ptr = (unsigned __int64)&_Arg8;
  EventData[8].Ptr = (unsigned __int64)&Context;
  EventData[9].Ptr = (unsigned __int64)&Descriptor;
  *(_QWORD *)&EventData[5].Size = 4LL;
  *(_QWORD *)&EventData[6].Size = 4LL;
  *(_QWORD *)&EventData[7].Size = 4LL;
  *(_QWORD *)&EventData[8].Size = 4LL;
  *(_QWORD *)&EventData[9].Size = 4LL;
  return McGenEventWrite(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ImmersiveShell_LayoutManager_Update_BandInfo,
           _Arg2,
           0xAu,
           EventData);
}
