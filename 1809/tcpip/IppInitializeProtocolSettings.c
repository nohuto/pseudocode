/*
 * XREFs of IppInitializeProtocolSettings @ 0x1C00C3FD4
 * Callers:
 *     IppStartProtocolManager @ 0x1C00C3DE0 (IppStartProtocolManager.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C001BCB0 (WfpAleEndpointCreationHandler.c)
 *     IppLoopbackUpdateECs @ 0x1C00C4258 (IppLoopbackUpdateECs.c)
 *     IppUpdateGlobalRwParameters @ 0x1C00C45A4 (IppUpdateGlobalRwParameters.c)
 *     IppValidateGlobalRwParameters @ 0x1C00C4B04 (IppValidateGlobalRwParameters.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     IppRegQueryDwordValue @ 0x1C02292D0 (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppInitializeProtocolSettings(__int64 a1)
{
  char v2; // al
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ett
  unsigned __int64 v6; // rcx
  int AllParameters; // eax
  __int64 v8; // r8
  int v9; // eax
  PDEVICE_OBJECT v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int updated; // ebx
  __int64 CurrentProcess; // rax
  _BYTE v16[144]; // [rsp+70h] [rbp-A8h] BYREF

  v2 = IppIsServerSKU;
  if ( IppIsServerSKU )
  {
    *(_DWORD *)(a1 + 19672) = 0x8000;
    *(_DWORD *)(a1 + 19668) = 1024;
  }
  if ( (char *)a1 == Ipv6Global )
  {
    if ( v2 )
      *(_DWORD *)(a1 + 19776) = 0;
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(Ipv6Global) )
      *(_DWORD *)(a1 + 19784) = *(_DWORD *)(a1 + 19780);
    v3 = *(unsigned int *)(a1 + 19796);
    do
    {
      v4 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v5 = IppRandomValue;
    }
    while ( v5 != _InterlockedCompareExchange(&IppRandomValue, v4, IppRandomValue) );
    v6 = (unsigned __int64)(v3 * v4) >> 32;
    *(_DWORD *)(a1 + 19784) -= v6;
    *(_DWORD *)(a1 + 19800) = v6;
  }
  if ( (int)IppRegQueryDwordValue(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              L"MaxLoopbackQueueLength") >= 0 )
    *(_DWORD *)(a1 + 19728) = 15000;
  memset(v16, 255, 0x8CuLL);
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32), 6LL);
  if ( AllParameters < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v11 = 41LL;
      goto LABEL_24;
    }
  }
  else
  {
    v9 = IppValidateGlobalRwParameters(a1, v16, v8, (unsigned int)AllParameters, 0, v16, 140, 0LL, 0, 0LL, 0);
    if ( v9 >= 0 )
    {
      IppUpdateGlobalRwParameters(a1, v16, v8, (unsigned int)v9);
      goto LABEL_25;
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v11 = 40LL;
LABEL_24:
      WPP_SF_d(*((_QWORD *)v10 + 3), v11, &WPP_f91ad8e79cd6329d3dc9365c958164a2_Traceguids);
    }
  }
LABEL_25:
  LOBYTE(v8) = *(_BYTE *)(a1 + 19720);
  updated = IppLoopbackUpdateECs(a1, *(unsigned int *)(a1 + 19724), v8);
  if ( updated >= 0 )
  {
    CurrentProcess = PsGetCurrentProcess(v12);
    updated = WfpAleEndpointCreationHandler(
                0LL,
                *(_WORD *)(a1 + 28),
                2,
                *(_DWORD *)(a1 + 24),
                CurrentProcess,
                0LL,
                0LL,
                0LL,
                (PSLIST_ENTRY *)(a1 + 22536));
    if ( updated < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 42LL, &WPP_f91ad8e79cd6329d3dc9365c958164a2_Traceguids);
    }
  }
  return (unsigned int)updated;
}
