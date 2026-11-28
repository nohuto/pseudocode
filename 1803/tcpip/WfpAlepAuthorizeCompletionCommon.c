/*
 * XREFs of WfpAlepAuthorizeCompletionCommon @ 0x1C012FA70
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1C012F270 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C012FC10 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeConnectSecureCompletion @ 0x1C012FE30 (WfpAlepAuthorizeConnectSecureCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C012FEE0 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0130000 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C01300E0 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C0130280 (WfpAlepAuthorizePortSecureCompletion.c)
 *     WfpAlepAuthorizeRawCompletion @ 0x1C0130420 (WfpAlepAuthorizeRawCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0130630 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C00060F4 (WfpAleInsertEndpoint.c)
 *     IpNlpDereferenceNextHop @ 0x1C00277D0 (IpNlpDereferenceNextHop.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpGetProfileIdFromInterface @ 0x1C01A85C8 (WfpGetProfileIdFromInterface.c)
 */

__int64 __fastcall WfpAlepAuthorizeCompletionCommon(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v3; // r15d
  __int64 v4; // rbp
  _QWORD *v6; // rsi
  int ProfileIdFromInterface; // r12d
  __int64 v8; // r14
  int v9; // eax
  void *v10; // rcx
  unsigned int *v11; // rcx
  void (__fastcall *v12)(_QWORD, _QWORD); // rax
  __int64 result; // rax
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
    v6 = *(_QWORD **)(a1 + 248);
    if ( !(_DWORD)a2 )
    {
      if ( v6 )
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(
                                   *(_QWORD *)(a1 + 248),
                                   0,
                                   *(_QWORD *)(a1 + 216),
                                   *(_QWORD *)(a1 + 256),
                                   0LL);
      else
        ProfileIdFromInterface = 0;
      if ( v6 )
        v8 = v6[2];
      else
        v8 = 0LL;
      memset((void *)(v4 + 272), 0, 0x28uLL);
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
    v10 = *(void **)(a1 + 248);
    if ( v10 )
      IppDereferenceInterface(v10);
    v11 = *(unsigned int **)(a1 + 264);
    if ( v11 )
      IpNlpDereferenceNextHop(v11, a2);
  }
LABEL_18:
  v12 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 40);
  if ( v12 )
    v12(*(_QWORD *)(a1 + 32), (unsigned int)v3);
  result = *(_QWORD *)(a1 + 16);
  if ( result )
  {
    _InterlockedAnd((volatile signed __int32 *)(result + 32), 0xFFFF7FFF);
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
        _InterlockedIncrement(v17);
      v18 = *(volatile signed __int32 **)(a1 + 48);
    }
    if ( v18 )
      _InterlockedIncrement(v18);
    return WfpAleDecrementWaitRef(v4 + 104);
  }
  return result;
}
