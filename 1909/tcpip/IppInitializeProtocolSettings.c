/*
 * XREFs of IppInitializeProtocolSettings @ 0x1C009E92C
 * Callers:
 *     IppStartProtocolManager @ 0x1C009E780 (IppStartProtocolManager.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C0023AF0 (WfpAleEndpointCreationHandler.c)
 *     IppLoopbackUpdateECs @ 0x1C009EBC4 (IppLoopbackUpdateECs.c)
 *     IppUpdateGlobalRwParameters @ 0x1C009EF10 (IppUpdateGlobalRwParameters.c)
 *     IppValidateGlobalRwParameters @ 0x1C009F2B4 (IppValidateGlobalRwParameters.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 *     IppRegQueryDwordValue @ 0x1C022BD10 (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppInitializeProtocolSettings(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  char v4; // al
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ett
  unsigned __int64 v8; // rcx
  int AllParameters; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  PDEVICE_OBJECT v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int updated; // ebx
  __int64 CurrentProcess; // rax
  _BYTE v19[144]; // [rsp+70h] [rbp-A8h] BYREF

  memset(v19, 0, 0x8CuLL);
  v4 = IppIsServerSKU;
  if ( IppIsServerSKU )
  {
    *(_DWORD *)(a1 + 17576) = 0x8000;
    *(_DWORD *)(a1 + 17572) = 1024;
  }
  if ( (char *)a1 == Ipv6Global )
  {
    if ( v4 )
      *(_DWORD *)(a1 + 17676) = 0;
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(Ipv6Global, v2, v3) )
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
  if ( (int)IppRegQueryDwordValue(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              L"MaxLoopbackQueueLength") >= 0 )
    *(_DWORD *)(a1 + 17628) = 15000;
  memset(v19, 255, 0x8CuLL);
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32), 6LL, 0LL, 0, v19, 140, 0LL, 0, 0LL, 0);
  v11 = (unsigned int)AllParameters;
  if ( AllParameters < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v14 = 41LL;
      goto LABEL_24;
    }
  }
  else
  {
    v12 = IppValidateGlobalRwParameters(a1, v19, v10, (unsigned int)AllParameters);
    v11 = (unsigned int)v12;
    if ( v12 >= 0 )
    {
      IppUpdateGlobalRwParameters(a1, v19, v10, (unsigned int)v12);
      goto LABEL_25;
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v14 = 40LL;
LABEL_24:
      WPP_SF_d(*((_QWORD *)v13 + 3), v14, &WPP_9bfe0e92652134dc63a3254e26007801_Traceguids, v11);
    }
  }
LABEL_25:
  LOBYTE(v10) = *(_BYTE *)(a1 + 17623);
  updated = IppLoopbackUpdateECs(a1, *(unsigned int *)(a1 + 17624), v10);
  if ( updated >= 0 )
  {
    CurrentProcess = PsGetCurrentProcess(v15);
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
        42LL,
        &WPP_9bfe0e92652134dc63a3254e26007801_Traceguids,
        (unsigned int)updated);
    }
  }
  return (unsigned int)updated;
}
