/*
 * XREFs of IPSecSetOffloadInterfaceParams @ 0x1C0175FC4
 * Callers:
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0178E50 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0179190 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01794DC (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecDestroyItomIfdb @ 0x1C02213F0 (IPSecDestroyItomIfdb.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     IPSecNoteOffloadCapableInterfaces @ 0x1C0175D78 (IPSecNoteOffloadCapableInterfaces.c)
 *     IPSecNoteOptionsOffloadCapableInterfaces @ 0x1C0175E74 (IPSecNoteOptionsOffloadCapableInterfaces.c)
 *     IPsecItomModifyFlagsAtomic @ 0x1C0176148 (IPsecItomModifyFlagsAtomic.c)
 *     IPSecDeRefNlInterface @ 0x1C0178D88 (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C01793C0 (IPSecRefNlInterface.c)
 *     IPSecCapabilityHasIPsecOffloadV1 @ 0x1C0179694 (IPSecCapabilityHasIPsecOffloadV1.c)
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x1C0179A7C (IPSecCapabilityHasIPsecOffloadV2.c)
 */

void __fastcall IPSecSetOffloadInterfaceParams(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        __int64 a9)
{
  int v10; // ebx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // edx
  __int64 v16; // r10
  __int64 v17; // r8
  __int64 v18; // r9
  _OWORD *v19; // r10
  _QWORD *v20; // r10
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v10 = gIPSecIfdbEpoch;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a9 + 16), &LockHandle);
  *(_DWORD *)(a9 + 108) = v10;
  *(_DWORD *)(a9 + 112) = a2;
  if ( a8 )
    *(_QWORD *)(a9 + 48) = *(_QWORD *)(a8 + 16);
  IPSecNoteOffloadCapableInterfaces(a9, a3);
  IPSecNoteOptionsOffloadCapableInterfaces(a9, a3, (_BYTE *)a4);
  if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV1(a3) )
  {
    LOBYTE(v13) = 1;
    IPsecItomModifyFlagsAtomic(v14, 1LL, v13);
    *(_DWORD *)(a9 + 64) = v15;
    *(_OWORD *)v16 = *(_OWORD *)a3;
    *(_QWORD *)(v16 + 16) = *(_QWORD *)(a3 + 16);
    *(_DWORD *)(v16 + 24) = *(_DWORD *)(a3 + 24);
  }
  else if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(a4) )
  {
    LOBYTE(v17) = 1;
    IPsecItomModifyFlagsAtomic(v18, 1LL, v17);
    *(_DWORD *)(a9 + 64) = 2;
    *v19 = *(_OWORD *)a4;
    v19[1] = *(_OWORD *)(a4 + 16);
  }
  else
  {
    IPsecItomModifyFlagsAtomic(v18, 1LL, 0LL);
    *v20 = 0LL;
    v20[1] = 0LL;
    v20[2] = 0LL;
    *((_DWORD *)v20 + 6) = 0;
    memset(v20, 0, 0x20uLL);
  }
  *(_BYTE *)(a9 + 104) = a5;
  *(_BYTE *)(a9 + 105) = a6;
  if ( a7 )
  {
    if ( a8 )
      IPSecRefNlInterface(a8);
    if ( *(_QWORD *)(a9 + 56) )
    {
      IPSecDeRefNlInterface();
      *(_QWORD *)(a9 + 56) = 0LL;
    }
    if ( a8 )
      *(_QWORD *)(a9 + 56) = a8;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
