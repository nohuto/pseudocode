/*
 * XREFs of RawCleanupEndpoint @ 0x1C0086E48
 * Callers:
 *     RawReceiveDatagrams @ 0x1C0056A6C (RawReceiveDatagrams.c)
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x1C0083750 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C0083E50 (RawBindEndpointInspectComplete.c)
 *     RawSendMessages @ 0x1C0085054 (RawSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0085320 (RawSendMessagesOnPathCreation.c)
 *     RawCloseEndpoint @ 0x1C0086D24 (RawCloseEndpoint.c)
 *     RawActivateEndpointBindRequestComplete @ 0x1C00871C0 (RawActivateEndpointBindRequestComplete.c)
 *     RawSendMessagesDatagramsComplete @ 0x1C0087760 (RawSendMessagesDatagramsComplete.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00E9A90 (InetInspectDereferenceEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x1C0117810 (RawSetDestinationEndpoint.c)
 *     RawSetDestinationOnJoinPathComplete @ 0x1C0117A98 (RawSetDestinationOnJoinPathComplete.c)
 *     RawSendOnJoinPathComplete @ 0x1C0118270 (RawSendOnJoinPathComplete.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C006B99C (_InetDereferenceAf.c)
 *     InetInspectCleanupEndpoint @ 0x1C00789B0 (InetInspectCleanupEndpoint.c)
 *     InetDereferenceClient @ 0x1C008D4A8 (InetDereferenceClient.c)
 *     InetCleanupSs @ 0x1C008D4DC (InetCleanupSs.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

void __fastcall RawCleanupEndpoint(char *P)
{
  char **v2; // rcx
  PVOID *v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 v6; // rcx
  void (__fastcall *v7)(_QWORD, _QWORD); // rax
  __int64 v8; // rcx
  void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rax
  _QWORD v17[2]; // [rsp+28h] [rbp-19h] BYREF
  _QWORD v18[3]; // [rsp+38h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp+Fh] BYREF
  _QWORD v20[6]; // [rsp+68h] [rbp+27h] BYREF

  if ( *((_QWORD *)P + 26) )
  {
    v17[0] = *((_QWORD *)P + 26);
    v12 = *((_QWORD *)P + 27);
    v17[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v12 + 48) + 80LL))(v17);
    v14 = *((_QWORD *)P + 27);
    if ( v14 != *((_QWORD *)P + 15) )
      InetDereferenceAf(v14, v13);
  }
  if ( (*((_DWORD *)P + 6) & 1) != 0 )
  {
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1C01E74D8 )
      ;
    v2 = (char **)*((_QWORD *)P + 4);
    if ( v2[1] != P + 32 || (v3 = (PVOID *)*((_QWORD *)P + 5), *v3 != P + 32) )
      __fastfail(3u);
    *v3 = v2;
    v2[1] = (char *)v3;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v4 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
    _InterlockedDecrement((volatile signed __int32 *)(v4 + *(_QWORD *)(*((_QWORD *)P + 15) + 128LL) + 24));
    v5 = *((_QWORD *)P + 14);
    if ( v5 )
    {
      v15 = *((_QWORD *)P + 15);
      memset(v20, 0, sizeof(v20));
      v20[0] = *(_QWORD *)(v15 + 40);
      v16 = *(_QWORD *)(v15 + 48);
      v20[3] = v5;
      (*(void (__fastcall **)(_QWORD *))(v16 + 184))(v20);
    }
    v6 = *((_QWORD *)P + 15);
    if ( v6 != *((_QWORD *)P + 7) )
      InetDereferenceAf(v6, v4);
  }
  v7 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)P + 18);
  if ( v7 )
    v7(*((_QWORD *)P + 19), 0LL);
  v8 = *((_QWORD *)P + 11);
  if ( v8 )
    InetInspectCleanupEndpoint(v8);
  InetCleanupSs(P + 168, *((_QWORD *)P + 7));
  v9 = (void *)*((_QWORD *)P + 10);
  if ( v9 )
    ObfDereferenceObject(v9);
  ObfDereferenceObject(*((PVOID *)P + 9));
  v10 = *((_QWORD *)P + 12);
  if ( v10 )
  {
    v11 = *((_QWORD *)P + 7);
    v18[2] = 0LL;
    v18[1] = v10;
    v18[0] = *(_QWORD *)(v11 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v11 + 48) + 256LL))(v18);
  }
  InetDereferenceAf(*((_QWORD *)P + 7), v10);
  InetDereferenceClient(*((_QWORD *)P + 6));
  ExFreePoolWithTag(P, 0);
}
