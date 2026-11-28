/*
 * XREFs of IPSecUpdateFlowHandleStateOnSa @ 0x1C023D420
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C023D95C (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     IsFlowHandleEntryPresent @ 0x1C023E854 (IsFlowHandleEntryPresent.c)
 */

void __fastcall IPSecUpdateFlowHandleStateOnSa(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v8; // [rsp+58h] [rbp+18h] BYREF
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF

  v9 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unsigned int)(*(_DWORD *)(a2 + 116) - 1) <= 1 )
  {
    if ( !KfdAleAcquireFlowHandleForFlow(a1, a1, &v9) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 496), &LockHandle);
      if ( IsFlowHandleEntryPresent(a2, v9, &v8) || (_DWORD)v8 || WfpPoolAllocNonPaged(0x18uLL, 0x6C667049u, &v8) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      else
      {
        v4 = v8;
        v8[2] = v9;
        v5 = (_QWORD *)(a2 + 904);
        v6 = *(_QWORD *)(a2 + 904);
        if ( *(_QWORD *)(v6 + 8) != a2 + 904 )
          __fastfail(3u);
        *v4 = v6;
        v4[1] = v5;
        *(_QWORD *)(v6 + 8) = v4;
        *v5 = v4;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        KfdAleUpdateEndpointContextStatus(v9, 1LL, 13803LL);
      }
    }
    if ( v9 )
      KfdAleReleaseFlowHandleForFlow(a1);
  }
}
