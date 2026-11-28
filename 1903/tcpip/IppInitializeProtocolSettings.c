/*
 * XREFs of IppInitializeProtocolSettings @ 0x1C009D25C
 * Callers:
 *     IppStartProtocolManager @ 0x1C009D0B0 (IppStartProtocolManager.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C0014030 (WfpAleEndpointCreationHandler.c)
 *     IppLoopbackUpdateECs @ 0x1C009D4F4 (IppLoopbackUpdateECs.c)
 *     IppUpdateGlobalRwParameters @ 0x1C009D840 (IppUpdateGlobalRwParameters.c)
 *     IppValidateGlobalRwParameters @ 0x1C009DBE4 (IppValidateGlobalRwParameters.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 *     IppRegQueryDwordValue @ 0x1C022BD10 (IppRegQueryDwordValue.c)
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
  __int64 v9; // r9
  int v10; // eax
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  int updated; // ebx
  __int64 CurrentProcess; // rax
  _BYTE v17[144]; // [rsp+70h] [rbp-A8h] BYREF

  memset(v17, 0, 0x8CuLL);
  v2 = IppIsServerSKU;
  if ( IppIsServerSKU )
  {
    *(_DWORD *)(a1 + 17576) = 0x8000;
    *(_DWORD *)(a1 + 17572) = 1024;
  }
  if ( (char *)a1 == Ipv6Global )
  {
    if ( v2 )
      *(_DWORD *)(a1 + 17676) = 0;
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(Ipv6Global) )
      *(_DWORD *)(a1 + 17684) = *(_DWORD *)(a1 + 17680);
    v3 = *(unsigned int *)(a1 + 17696);
    do
    {
      v4 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v5 = IppRandomValue;
    }
    while ( v5 != _InterlockedCompareExchange(&IppRandomValue, v4, IppRandomValue) );
    v6 = (unsigned __int64)(v3 * v4) >> 32;
    *(_DWORD *)(a1 + 17684) -= v6;
    *(_DWORD *)(a1 + 17700) = v6;
  }
  if ( (int)IppRegQueryDwordValue(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              L"MaxLoopbackQueueLength") >= 0 )
    *(_DWORD *)(a1 + 17628) = 15000;
  memset(v17, 255, 0x8CuLL);
  AllParameters = NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32), 6LL, 0LL, 0, v17, 140, 0LL, 0, 0LL, 0);
  v9 = (unsigned int)AllParameters;
  if ( AllParameters < 0 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v12 = 41LL;
      goto LABEL_24;
    }
  }
  else
  {
    v10 = IppValidateGlobalRwParameters(a1, v17, v8, (unsigned int)AllParameters);
    v9 = (unsigned int)v10;
    if ( v10 >= 0 )
    {
      IppUpdateGlobalRwParameters(a1, v17, v8, (unsigned int)v10);
      goto LABEL_25;
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v12 = 40LL;
LABEL_24:
      WPP_SF_d(*((_QWORD *)v11 + 3), v12, &WPP_9bfe0e92652134dc63a3254e26007801_Traceguids, v9);
    }
  }
LABEL_25:
  LOBYTE(v8) = *(_BYTE *)(a1 + 17623);
  updated = IppLoopbackUpdateECs(a1, *(unsigned int *)(a1 + 17624), v8);
  if ( updated >= 0 )
  {
    CurrentProcess = PsGetCurrentProcess(v13);
    updated = WfpAleEndpointCreationHandler(
                0LL,
                *(_WORD *)(a1 + 28),
                2LL,
                *(unsigned int *)(a1 + 24),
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
