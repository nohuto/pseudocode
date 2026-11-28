/*
 * XREFs of McTemplateU0qdddddddd @ 0x18005A28C
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800587D4 (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     McGenEventWriteUM @ 0x18005A400 (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

unsigned int __fastcall McTemplateU0qdddddddd(
        _MCGEN_TRACE_CONTEXT *_Arg0,
        const _EVENT_DESCRIPTOR *_Arg1,
        unsigned int _Arg2,
        int _Arg3,
        const int _Arg4,
        const int _Arg5,
        const int _Arg6,
        const int _Arg7,
        const int _Arg8,
        int Context,
        const int Descriptor)
{
  _EVENT_DATA_DESCRIPTOR EventData[10]; // [rsp+20h] [rbp-91h] BYREF
  unsigned int v13; // [rsp+F0h] [rbp+3Fh] BYREF
  int v14; // [rsp+F8h] [rbp+47h] BYREF

  v14 = _Arg3;
  v13 = _Arg2;
  *(_QWORD *)&EventData[1].Size = 4LL;
  EventData[1].Ptr = (unsigned __int64)&v13;
  *(_QWORD *)&EventData[2].Size = 4LL;
  EventData[2].Ptr = (unsigned __int64)&v14;
  *(_QWORD *)&EventData[3].Size = 4LL;
  EventData[3].Ptr = (unsigned __int64)&_Arg4;
  *(_QWORD *)&EventData[4].Size = 4LL;
  EventData[4].Ptr = (unsigned __int64)&_Arg5;
  *(_QWORD *)&EventData[5].Size = 4LL;
  EventData[5].Ptr = (unsigned __int64)&_Arg6;
  EventData[6].Ptr = (unsigned __int64)&_Arg7;
  EventData[7].Ptr = (unsigned __int64)&_Arg8;
  EventData[8].Ptr = (unsigned __int64)&Context;
  EventData[9].Ptr = (unsigned __int64)&Descriptor;
  *(_QWORD *)&EventData[6].Size = 4LL;
  *(_QWORD *)&EventData[7].Size = 4LL;
  *(_QWORD *)&EventData[8].Size = 4LL;
  *(_QWORD *)&EventData[9].Size = 4LL;
  return McGenEventWriteUM(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ImmersiveShell_LayoutManager_Update_BandInfo,
           0xAu,
           EventData);
}
