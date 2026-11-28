/*
 * XREFs of WfpAlepAuthorizeCompletionCommon @ 0x1C0164D90
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1C0163F24 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0164CC0 (WfpAlepAuthorizeReceiveCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0164F80 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeConnectSecureCompletion @ 0x1C01651B0 (WfpAlepAuthorizeConnectSecureCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C0165260 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0165390 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C0165480 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C0165630 (WfpAlepAuthorizePortSecureCompletion.c)
 *     WfpAlepAuthorizeRawCompletion @ 0x1C01657D0 (WfpAlepAuthorizeRawCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0165950 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpGetProfileIdFromInterface @ 0x1C0063AE4 (WfpGetProfileIdFromInterface.c)
 *     WfpAleDecrementWaitRef @ 0x1C0063B54 (WfpAleDecrementWaitRef.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IpNlpDereferenceNextHop @ 0x1C007DA40 (IpNlpDereferenceNextHop.c)
 *     WfpAleInsertEndpoint @ 0x1C0081E18 (WfpAleInsertEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     WfpAlepAuthTelemetry @ 0x1C016497C (WfpAlepAuthTelemetry.c)
 */

__int64 __fastcall WfpAlepAuthorizeCompletionCommon(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v3; // ebp
  __int64 v4; // rdi
  _QWORD *v6; // rsi
  int ProfileIdFromInterface; // ecx
  __int64 v8; // rax
  int v9; // eax
  void *v10; // rcx
  unsigned int *v11; // rcx
  void (__fastcall *v12)(_QWORD, _QWORD); // rax
  __int64 result; // rax
  int v14; // ecx
  int v15; // edx
  __int64 v16; // rcx
  unsigned int v17; // eax
  volatile signed __int32 *v18; // rax
  volatile signed __int32 *v19; // rax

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
      *(_QWORD *)(v4 + 280) = 0LL;
      *(_QWORD *)(v4 + 288) = 0LL;
      *(_QWORD *)(v4 + 296) = 0LL;
      *(_QWORD *)(v4 + 304) = 0LL;
      *(_QWORD *)(v4 + 272) = v8;
      *(_WORD *)(v4 + 288) = 257;
      *(_DWORD *)(v4 + 300) = ProfileIdFromInterface;
      v9 = *(_DWORD *)(v4 + 376);
      *(_BYTE *)(v4 + 296) |= 1u;
      *(_DWORD *)(v4 + 304) = v9;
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
    v10 = *(void **)(a1 + 256);
    if ( v10 )
      IppDereferenceInterface(v10);
    v11 = *(unsigned int **)(a1 + 272);
    if ( v11 )
      IpNlpDereferenceNextHop(v11);
  }
LABEL_18:
  v12 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 40);
  if ( v12 )
    v12(*(_QWORD *)(a1 + 32), (unsigned int)v3);
  result = *(_QWORD *)(a1 + 16);
  if ( result )
  {
    _InterlockedAnd((volatile signed __int32 *)(result + 32), 0xFFFF7FFF);
    v14 = *(_DWORD *)(a1 + 12);
    if ( (unsigned int)(v14 - 2) <= 3 )
      WfpAlepAuthTelemetry(a1, 4098 - (v3 != 0), *(_WORD *)(*(_QWORD *)(a1 + 16) + 40LL), ((v14 - 3) & 0xFFFFFFFD) == 0);
    if ( v3 < 0 )
    {
      v19 = *(volatile signed __int32 **)(a1 + 56);
    }
    else
    {
      v15 = *(_DWORD *)(a1 + 12);
      if ( v15 == 1 || !v15 && *(_DWORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 17 )
      {
        v16 = *(_QWORD *)(a1 + 16);
        if ( !*(_QWORD *)(v16 + 544) )
        {
          v17 = 32;
          if ( v15 != 1 )
            v17 = 64;
          _InterlockedOr((volatile signed __int32 *)(v16 + 36), v17);
          WfpAleInsertEndpoint(v16);
        }
      }
      v18 = *(volatile signed __int32 **)(v4 + 256);
      if ( v18 )
        _InterlockedIncrement(v18);
      v19 = *(volatile signed __int32 **)(a1 + 48);
    }
    if ( v19 )
      _InterlockedIncrement(v19);
    return WfpAleDecrementWaitRef(v4 + 104);
  }
  return result;
}
