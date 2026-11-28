/*
 * XREFs of RawCleanupEndpoint @ 0x1C0095478
 * Callers:
 *     RawReceiveDatagrams @ 0x1C007E5EC (RawReceiveDatagrams.c)
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x1C0091110 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C00918D0 (RawBindEndpointInspectComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0093F40 (RawSendMessagesOnPathCreation.c)
 *     RawCloseEndpoint @ 0x1C0095378 (RawCloseEndpoint.c)
 *     RawActivateEndpointBindRequestComplete @ 0x1C0095780 (RawActivateEndpointBindRequestComplete.c)
 *     RawEndSendMessages @ 0x1C0095E3C (RawEndSendMessages.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00F0C00 (InetInspectDereferenceEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x1C011F454 (RawSetDestinationEndpoint.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0030160 (_InetDereferenceAf.c)
 *     InetDereferenceClient @ 0x1C0063EB4 (InetDereferenceClient.c)
 *     InetCleanupSs @ 0x1C0063EE8 (InetCleanupSs.c)
 *     InetInspectCleanupEndpoint @ 0x1C0064A30 (InetInspectCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RawCleanupEndpoint(char *P)
{
  __int64 v1; // rax
  char **v3; // rcx
  PVOID *v4; // rdx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  void (__fastcall *v8)(_QWORD, _QWORD); // rax
  __int64 v9; // rcx
  void *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  _QWORD v17[2]; // [rsp+20h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-9h] BYREF
  _QWORD v19[3]; // [rsp+48h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+60h] [rbp+27h] BYREF
  __int128 v21; // [rsp+68h] [rbp+2Fh]
  __int64 v22; // [rsp+78h] [rbp+3Fh]
  __int128 v23; // [rsp+80h] [rbp+47h]

  v1 = *((_QWORD *)P + 26);
  if ( v1 )
  {
    v17[1] = 0LL;
    v17[0] = v1;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(*((_QWORD *)P + 27) + 48LL) + 72LL))(v17);
    v14 = *((_QWORD *)P + 27);
    if ( v14 != *((_QWORD *)P + 15) )
      InetDereferenceAf(v14, v13);
  }
  if ( (*((_DWORD *)P + 6) & 1) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1C0206508 )
      ;
    v3 = (char **)*((_QWORD *)P + 4);
    if ( v3[1] != P + 32 || (v4 = (PVOID *)*((_QWORD *)P + 5), *v4 != P + 32) )
      __fastfail(3u);
    *v4 = v3;
    v3[1] = (char *)v4;
    v5 = *((_DWORD *)P + 16);
    if ( (!v5 || v5 == 17) && !--dword_1C0208FB4 )
    {
      _interlockedbittestandreset(&UroDisabledMask, 6u);
      _InterlockedIncrement(&UdpUsoEpoch);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6)
                                                    + *(_QWORD *)(*((_QWORD *)P + 15) + 128LL)
                                                    + 24));
    v6 = *((_QWORD *)P + 14);
    if ( v6 )
    {
      v15 = *((_QWORD *)P + 15);
      v22 = *((_QWORD *)P + 14);
      v21 = 0LL;
      v20 = *(_QWORD *)(v15 + 40);
      v16 = *(_QWORD *)(v15 + 48);
      v23 = 0LL;
      (*(void (__fastcall **)(__int64 *))(v16 + 152))(&v20);
    }
    v7 = *((_QWORD *)P + 15);
    if ( v7 != *((_QWORD *)P + 7) )
      InetDereferenceAf(v7, v6);
  }
  v8 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)P + 18);
  if ( v8 )
    v8(*((_QWORD *)P + 19), 0LL);
  v9 = *((_QWORD *)P + 11);
  if ( v9 )
    InetInspectCleanupEndpoint(v9);
  InetCleanupSs((_QWORD *)P + 21, *((_QWORD *)P + 7));
  v10 = (void *)*((_QWORD *)P + 10);
  if ( v10 )
    ObfDereferenceObject(v10);
  ObfDereferenceObject(*((PVOID *)P + 9));
  v11 = *((_QWORD *)P + 12);
  if ( v11 )
  {
    v12 = *((_QWORD *)P + 7);
    v19[2] = 0LL;
    v19[1] = v11;
    v19[0] = *(_QWORD *)(v12 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v12 + 48) + 224LL))(v19);
  }
  InetDereferenceAf(*((_QWORD *)P + 7), v11);
  InetDereferenceClient(*((_QWORD *)P + 6));
  ExFreePoolWithTag(P, 0);
}
