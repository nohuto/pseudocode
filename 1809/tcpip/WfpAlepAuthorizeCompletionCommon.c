/*
 * XREFs of WfpAlepAuthorizeCompletionCommon @ 0x1C01635A0
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1C0162694 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C01634D0 (WfpAlepAuthorizeReceiveCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0163760 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeConnectSecureCompletion @ 0x1C0163990 (WfpAlepAuthorizeConnectSecureCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C0163A40 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0163B70 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C0163C60 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C0163E10 (WfpAlepAuthorizePortSecureCompletion.c)
 *     WfpAlepAuthorizeRawCompletion @ 0x1C0163FB0 (WfpAlepAuthorizeRawCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0164120 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C001B9A4 (WfpAleInsertEndpoint.c)
 *     WfpAleDecrementWaitRef @ 0x1C003FCE4 (WfpAleDecrementWaitRef.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IpNlpDereferenceNextHop @ 0x1C008A800 (IpNlpDereferenceNextHop.c)
 *     AleEdgeIFsInit @ 0x1C009E24C (AleEdgeIFsInit.c)
 *     WfpGetProfileIdFromInterface @ 0x1C00C7F68 (WfpGetProfileIdFromInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     WfpAlepAuthTelemetry @ 0x1C016318C (WfpAlepAuthTelemetry.c)
 */

__int64 __fastcall WfpAlepAuthorizeCompletionCommon(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v3; // ebp
  __int64 v4; // rsi
  _QWORD *v6; // rdi
  int ProfileIdFromInterface; // eax
  __int64 v8; // r8
  void *v9; // rcx
  __int64 v10; // rcx
  void (__fastcall *v11)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  int v13; // ecx
  int v14; // edx
  __int64 v15; // rcx
  unsigned int v16; // eax
  volatile signed __int32 *v17; // rax
  volatile signed __int32 *v18; // rax

  v2 = *(_DWORD *)(a1 + 12);
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 16);
  if ( v2 == 2 )
  {
    v6 = *(_QWORD **)(a1 + 256);
    if ( !(_DWORD)a2 )
    {
      if ( v6 )
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(
                                   *(_QWORD *)(a1 + 256),
                                   a2,
                                   *(_QWORD *)(a1 + 224),
                                   *(_QWORD *)(a1 + 264),
                                   0LL);
      else
        ProfileIdFromInterface = 0;
      if ( v6 )
        v8 = v6[2];
      else
        v8 = 0LL;
      AleEdgeIFsInit((_QWORD *)(v4 + 272), v4 + 328, v8, 0, ProfileIdFromInterface);
      if ( v6 )
      {
LABEL_12:
        IppDereferenceInterface(v6);
        goto LABEL_18;
      }
      _InterlockedOr((volatile signed __int32 *)(v4 + 36), 0x8000u);
    }
    if ( !v6 )
      goto LABEL_18;
    goto LABEL_12;
  }
  if ( v2 == 4 )
  {
    v9 = *(void **)(a1 + 256);
    if ( v9 )
      IppDereferenceInterface(v9);
    v10 = *(_QWORD *)(a1 + 272);
    if ( v10 )
      IpNlpDereferenceNextHop(v10);
  }
LABEL_18:
  v11 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 40);
  if ( v11 )
    v11(*(_QWORD *)(a1 + 32), (unsigned int)v3);
  result = *(_QWORD *)(a1 + 16);
  if ( result )
  {
    _InterlockedAnd((volatile signed __int32 *)(result + 32), 0xFFFF7FFF);
    v13 = *(_DWORD *)(a1 + 12);
    if ( (unsigned int)(v13 - 2) <= 3 )
      WfpAlepAuthTelemetry(a1, 4098 - (v3 != 0), *(_WORD *)(*(_QWORD *)(a1 + 16) + 40LL), ((v13 - 3) & 0xFFFFFFFD) == 0);
    if ( v3 < 0 )
    {
      v18 = *(volatile signed __int32 **)(a1 + 56);
    }
    else
    {
      v14 = *(_DWORD *)(a1 + 12);
      if ( v14 == 1 || !v14 && *(_DWORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 17 )
      {
        v15 = *(_QWORD *)(a1 + 16);
        if ( !*(_QWORD *)(v15 + 544) )
        {
          v16 = 32;
          if ( v14 != 1 )
            v16 = 64;
          _InterlockedOr((volatile signed __int32 *)(v15 + 36), v16);
          WfpAleInsertEndpoint(v15);
        }
      }
      v17 = *(volatile signed __int32 **)(v4 + 256);
      if ( v17 )
        _InterlockedAdd(v17, 1u);
      v18 = *(volatile signed __int32 **)(a1 + 48);
    }
    if ( v18 )
      _InterlockedAdd(v18, 1u);
    return WfpAleDecrementWaitRef(v4 + 104);
  }
  return result;
}
