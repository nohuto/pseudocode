/*
 * XREFs of RawCleanupEndpoint @ 0x1C008B16C
 * Callers:
 *     RawReceiveDatagrams @ 0x1C006082C (RawReceiveDatagrams.c)
 *     RawCloseEndpoint @ 0x1C008B064 (RawCloseEndpoint.c)
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x1C008D920 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C008DFB0 (RawBindEndpointInspectComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x1C008F790 (RawSendMessagesOnPathCreation.c)
 *     RawEndSendMessages @ 0x1C0093EBC (RawEndSendMessages.c)
 *     RawActivateEndpointBindRequestComplete @ 0x1C0094130 (RawActivateEndpointBindRequestComplete.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0132C30 (InetInspectDereferenceEndpoint.c)
 *     RawSetDestinationEndpoint @ 0x1C015101C (RawSetDestinationEndpoint.c)
 * Callees:
 *     InetDereferenceClient @ 0x1C008167C (InetDereferenceClient.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     InetCleanupSs @ 0x1C0081710 (InetCleanupSs.c)
 *     InetInspectCleanupEndpoint @ 0x1C008B830 (InetInspectCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RawCleanupEndpoint(char *P)
{
  __int64 v1; // rax
  char **v3; // rcx
  PVOID *v4; // rdx
  __int64 v5; // rcx
  void (__fastcall *v6)(_QWORD, _QWORD); // rax
  void *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  _QWORD v13[2]; // [rsp+20h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-9h] BYREF
  _QWORD v15[3]; // [rsp+48h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+60h] [rbp+27h] BYREF
  __int128 v17; // [rsp+68h] [rbp+2Fh]
  __int64 v18; // [rsp+78h] [rbp+3Fh]
  __int128 v19; // [rsp+80h] [rbp+47h]

  v1 = *((_QWORD *)P + 26);
  if ( v1 )
  {
    v13[1] = 0LL;
    v13[0] = v1;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(*((_QWORD *)P + 27) + 48LL) + 80LL))(v13);
    v10 = *((_QWORD *)P + 27);
    if ( v10 != *((_QWORD *)P + 15) )
      InetDereferenceAf(v10);
  }
  if ( (*((_DWORD *)P + 6) & 1) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(&RawEndpointMrswLock, &LockHandle);
    while ( dword_1C0208458 )
      ;
    v3 = (char **)*((_QWORD *)P + 4);
    if ( v3[1] != P + 32 || (v4 = (PVOID *)*((_QWORD *)P + 5), *v4 != P + 32) )
      __fastfail(3u);
    *v4 = v3;
    v3[1] = (char *)v4;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedDecrement((volatile signed __int32 *)(32LL * HIDWORD(KeGetPcr()[1].LockArray)
                                                    + *(_QWORD *)(*((_QWORD *)P + 15) + 128LL)
                                                    + 24));
    if ( *((_QWORD *)P + 14) )
    {
      v11 = *((_QWORD *)P + 15);
      v18 = *((_QWORD *)P + 14);
      v17 = 0LL;
      v16 = *(_QWORD *)(v11 + 40);
      v12 = *(_QWORD *)(v11 + 48);
      v19 = 0LL;
      (*(void (__fastcall **)(__int64 *))(v12 + 160))(&v16);
    }
    v5 = *((_QWORD *)P + 15);
    if ( v5 != *((_QWORD *)P + 7) )
      InetDereferenceAf(v5);
  }
  v6 = (void (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)P + 18);
  if ( v6 )
    v6(*((_QWORD *)P + 19), 0LL);
  if ( *((_QWORD *)P + 11) )
    InetInspectCleanupEndpoint();
  InetCleanupSs((_QWORD *)P + 21, *((_QWORD *)P + 7));
  v7 = (void *)*((_QWORD *)P + 10);
  if ( v7 )
    ObfDereferenceObject(v7);
  ObfDereferenceObject(*((PVOID *)P + 9));
  v8 = *((_QWORD *)P + 12);
  if ( v8 )
  {
    v9 = *((_QWORD *)P + 7);
    v15[2] = 0LL;
    v15[1] = v8;
    v15[0] = *(_QWORD *)(v9 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 232LL))(v15);
  }
  InetDereferenceAf(*((_QWORD *)P + 7));
  InetDereferenceClient(*((_QWORD *)P + 6));
  ExFreePoolWithTag(P, 0);
}
