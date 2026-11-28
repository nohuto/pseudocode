/*
 * XREFs of IppInitializeProtocolSettings @ 0x1C0144AB4
 * Callers:
 *     IppStartProtocolManager @ 0x1C0144F30 (IppStartProtocolManager.c)
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C00540E8 (WfpAleEndpointCreationHandler.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     IppUpdateGlobalRwParameters @ 0x1C01451AC (IppUpdateGlobalRwParameters.c)
 *     IppValidateGlobalRwParameters @ 0x1C0145558 (IppValidateGlobalRwParameters.c)
 *     IppRegQueryDwordValue @ 0x1C0210970 (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppInitializeProtocolSettings(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // al
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ett
  unsigned __int64 v8; // rcx
  __int64 v9; // rcx
  struct _KPROCESS *CurrentProcess; // rax
  int v11; // ebx
  _BYTE v13[144]; // [rsp+70h] [rbp-A8h] BYREF

  v4 = IppIsServerSKU;
  if ( IppIsServerSKU )
  {
    *(_DWORD *)(a1 + 17584) = 0x8000;
    *(_DWORD *)(a1 + 17580) = 1024;
  }
  if ( (int *)a1 == &Ipv6Global )
  {
    if ( v4 )
      *(_DWORD *)(a1 + 17680) = 0;
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(&Ipv6Global, a2, a3) )
      *(_DWORD *)(a1 + 17688) = *(_DWORD *)(a1 + 17684);
    v5 = *(unsigned int *)(a1 + 17700);
    do
    {
      v6 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v7 = IppRandomValue;
    }
    while ( v7 != _InterlockedCompareExchange(&IppRandomValue, v6, IppRandomValue) );
    v8 = (unsigned __int64)(v5 * v6) >> 32;
    *(_DWORD *)(a1 + 17688) -= v8;
    *(_DWORD *)(a1 + 17704) = v8;
  }
  if ( (int)IppRegQueryDwordValue(
              L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
              L"MaxLoopbackQueueLength") >= 0 )
    *(_DWORD *)(a1 + 17632) = 50000;
  memset(v13, 255, 0x84uLL);
  if ( (int)NsiGetAllParameters(0LL, *(_QWORD *)(a1 + 32), 6LL) >= 0 && (int)IppValidateGlobalRwParameters(a1, v13) >= 0 )
    IppUpdateGlobalRwParameters(a1);
  CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(v9);
  v11 = WfpAleEndpointCreationHandler(
          0LL,
          *(_WORD *)(a1 + 28),
          2,
          *(_DWORD *)(a1 + 24),
          CurrentProcess,
          0LL,
          0LL,
          0LL,
          (PSLIST_ENTRY *)(a1 + 20544));
  if ( v11 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Au, (__int64)&WPP_0db36a419ea1359b1efd472e32e418ec_Traceguids, v11);
  }
  return (unsigned int)v11;
}
