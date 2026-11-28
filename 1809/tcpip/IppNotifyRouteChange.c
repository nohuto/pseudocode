/*
 * XREFs of IppNotifyRouteChange @ 0x1C00B2838
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C006D7DC (IppCommitSetAllRouteParameters.c)
 *     IpNlpConfirmForwardReachability @ 0x1C008CA40 (IpNlpConfirmForwardReachability.c)
 *     IppDeleteUnicastRoute @ 0x1C00B25AC (IppDeleteUnicastRoute.c)
 *     IppUpdateRouteDgdState @ 0x1C017CC90 (IppUpdateRouteDgdState.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C0061268 (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     IppLogRouteNotificationEvent @ 0x1C00B2940 (IppLogRouteNotificationEvent.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

void __fastcall IppNotifyRouteChange(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 v8; // rbx
  _DWORD *PoolWithTag; // rax
  _DWORD *v10; // rsi

  v6 = **(_QWORD **)(a1 + 48);
  v7 = *(_QWORD *)(v6 + 40);
  if ( (*(_BYTE *)(v6 + 64) & 0x40) != 0 && RoReferenceEx((volatile signed __int32 *)(v7 + 19528)) )
  {
    v8 = *(_QWORD *)(v7 + 19520);
    if ( RoReferenceEx((volatile signed __int32 *)(v8 + 112)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x676E7049u);
      v10 = PoolWithTag;
      if ( PoolWithTag )
      {
        PoolWithTag[6] = a2;
        *((_QWORD *)PoolWithTag + 2) = PoolWithTag + 14;
        *((_QWORD *)PoolWithTag + 1) = IppNotifyRouteChangeAtPassive;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v7 + 192))(a1, a2, *((_QWORD *)PoolWithTag + 2));
        NetioInsertWorkQueue(v6 + 80, v10);
        IppLogRouteNotificationEvent(a1, a3);
      }
      else
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 112), 0xFFFFFFFE) == 3 )
          KeSetEvent((PRKEVENT)(v8 + 120), 0, 0);
        IppDereferenceNsiClientContext(v7);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
          McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      }
    }
    else
    {
      IppDereferenceNsiClientContext(v7);
    }
  }
}
