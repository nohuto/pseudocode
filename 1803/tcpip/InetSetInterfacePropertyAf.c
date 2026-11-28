/*
 * XREFs of InetSetInterfacePropertyAf @ 0x1C01A47C4
 * Callers:
 *     OlmSetConnectionOffloadParameters @ 0x1C0082DD4 (OlmSetConnectionOffloadParameters.c)
 *     TcpDeplumbWakePattern @ 0x1C00F4010 (TcpDeplumbWakePattern.c)
 *     TcpPlumbWakePattern @ 0x1C00F5660 (TcpPlumbWakePattern.c)
 *     OlmCompleteDeactivation @ 0x1C0100BE8 (OlmCompleteDeactivation.c)
 *     OlmRssSetInterface @ 0x1C0103600 (OlmRssSetInterface.c)
 *     OlmWorkQueueRoutine @ 0x1C0104400 (OlmWorkQueueRoutine.c)
 *     InetWakeDeplumbPattern @ 0x1C01A7188 (InetWakeDeplumbPattern.c)
 *     InetWakePlumbSpecifiedPortPattern @ 0x1C01A7390 (InetWakePlumbSpecifiedPortPattern.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall InetSetInterfacePropertyAf(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 v11; // rax
  _DWORD v13[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h]
  __int64 v15; // [rsp+30h] [rbp-30h]
  _QWORD v16[5]; // [rsp+38h] [rbp-28h] BYREF

  v13[0] = 0;
  memset(v16, 0, sizeof(v16));
  v13[1] = a5;
  v14 = a6;
  v15 = a7;
  v11 = *(_QWORD *)(a1 + 48);
  v16[3] = a2;
  HIDWORD(v16[4]) = a3;
  v13[0] = a4;
  return (*(__int64 (__fastcall **)(_QWORD *, _DWORD *))(v11 + 224))(v16, v13);
}
