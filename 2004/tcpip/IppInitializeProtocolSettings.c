/*
 * XREFs of IppInitializeProtocolSettings @ 0x1C014D530
 * Callers:
 *     IppStartProtocolManager @ 0x1C014D970 (IppStartProtocolManager.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C0011500 (WfpAleEndpointCreationHandler.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WPP_SF_d @ 0x1C00EFAC8 (WPP_SF_d.c)
 *     IppUpdateGlobalRwParameters @ 0x1C014DC48 (IppUpdateGlobalRwParameters.c)
 *     IppValidateGlobalRwParameters @ 0x1C014E0D8 (IppValidateGlobalRwParameters.c)
 *     IppLoopbackUpdateECs @ 0x1C016C370 (IppLoopbackUpdateECs.c)
 *     IppRegQueryDwordValue @ 0x1C02325F8 (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppInitializeProtocolSettings(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // al
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ett
  unsigned __int64 v8; // rcx
  int AllParameters; // eax
  __int64 v10; // r8
  int v11; // r9d
  PDEVICE_OBJECT v12; // rcx
  unsigned __int16 v13; // dx
  __int64 v14; // rcx
  int updated; // ebx
  struct _KPROCESS *CurrentProcess; // rax
  _BYTE v18[144]; // [rsp+70h] [rbp-A8h] BYREF

  v3 = TcpipIsServerSKU;
  if ( TcpipIsServerSKU )
  {
    *(_DWORD *)(a1 + 17576) = 0x8000;
    *(_DWORD *)(a1 + 17572) = 1024;
  }
  if ( (char *)a1 == Ipv6Global )
  {
    if ( v3 )
      *(_DWORD *)(a1 + 17676) = 0;
    if ( TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194 )
    {
      *(_DWORD *)(a1 + 17676) = 0;
      *(_BYTE *)(a1 + 17616) = 0;
      *(_DWORD *)(a1 + 68) = 0;
    }
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(Ipv6Global, a2, a3) )
      *(_DWORD *)(a1 + 17684) = *(_DWORD *)(a1 + 17680);
    v5 = *(unsigned int *)(a1 + 17696);
    do
    {
      v6 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v7 = IppRandomValue;
    }
    while ( v7 != _InterlockedCompareExchange(&IppRandomValue, v6, IppRandomValue) );
    v8 = (unsigned __int64)(v5 * v6) >> 32;
    *(_DWORD *)(a1 + 17684) -= v8;
    *(_DWORD *)(a1 + 17700) = v8;
  }
  if ( TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194 )
    *(_DWORD *)(a1 + 17600) = 0;
  if ( (int)IppRegQueryDwordValue(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              L"MaxLoopbackQueueLength") >= 0 )
    *(_DWORD *)(a1 + 17628) = 15000;
  memset(v18, 255, 0x8CuLL);
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32), 6LL, 0LL, 0, v18, 140, 0LL, 0, 0LL, 0);
  v11 = AllParameters;
  if ( AllParameters < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v13 = 41;
      goto LABEL_32;
    }
  }
  else
  {
    v11 = IppValidateGlobalRwParameters(a1, v18, v10, (unsigned int)AllParameters);
    if ( v11 >= 0 )
    {
      IppUpdateGlobalRwParameters(a1);
      goto LABEL_33;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v13 = 40;
LABEL_32:
      WPP_SF_d(*((_QWORD *)v12 + 3), v13, (__int64)&WPP_7631f029977d3c7da36250efa77ec8e9_Traceguids, v11);
    }
  }
LABEL_33:
  LOBYTE(v10) = *(_BYTE *)(a1 + 17623);
  updated = IppLoopbackUpdateECs(a1, *(unsigned int *)(a1 + 17624), v10);
  if ( updated >= 0 )
  {
    CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(v14);
    updated = WfpAleEndpointCreationHandler(
                0LL,
                *(_WORD *)(a1 + 28),
                2,
                *(_DWORD *)(a1 + 24),
                CurrentProcess,
                0LL,
                0LL,
                0LL,
                (PSLIST_ENTRY *)(a1 + 20432));
    if ( updated < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Au,
        (__int64)&WPP_7631f029977d3c7da36250efa77ec8e9_Traceguids,
        updated);
    }
  }
  return (unsigned int)updated;
}
