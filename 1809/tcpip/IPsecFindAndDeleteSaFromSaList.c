/*
 * XREFs of IPsecFindAndDeleteSaFromSaList @ 0x1C019F478
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C023B854 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C023B9A0 (IPSecDeleteOutboundSa.c)
 *     IPSecOffloadExpireSaIndication @ 0x1C0243260 (IPSecOffloadExpireSaIndication.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x1C024B3C8 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0250030 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C00B5CF8 (IPSecDeRefItomIf.c)
 *     IPSecDeRefSa @ 0x1C023B824 (IPSecDeRefSa.c)
 *     IPSecFindAndRefUpInterface @ 0x1C02428EC (IPSecFindAndRefUpInterface.c)
 *     IPsecRemoveFromSaList @ 0x1C024CA68 (IPsecRemoveFromSaList.c)
 */

char __fastcall IPsecFindAndDeleteSaFromSaList(__int64 a1, __int64 a2)
{
  int v2; // eax
  char v3; // di
  __int64 v4; // rax
  __int64 v5; // rcx
  KSPIN_LOCK *v6; // rbx
  KSPIN_LOCK *v7; // rax
  __int64 v8; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  KSPIN_LOCK *v12; // [rsp+60h] [rbp+18h] BYREF

  v11 = a1;
  v2 = *(_DWORD *)(a1 + 868);
  v3 = 0;
  v12 = 0LL;
  if ( (unsigned int)(v2 - 1) <= 1 )
  {
    v4 = IPSecFindAndRefUpInterface(a1 + 872, a2, &v12);
    v6 = v12;
    if ( !v4 )
    {
      KeAcquireInStackQueuedSpinLock(v12 + 2, &LockHandle);
      v7 = (KSPIN_LOCK *)v6[4];
      if ( v7 != v6 + 4 )
      {
        v8 = v11;
        while ( *(v7 - 1) != v11 )
        {
          v7 = (KSPIN_LOCK *)*v7;
          if ( v7 == v6 + 4 )
            goto LABEL_9;
        }
        v3 = 1;
        LOBYTE(v8) = 1;
        IPsecRemoveFromSaList(v6, v7 - 1, v8);
        IPSecDeRefSa(21LL, &v11);
      }
LABEL_9:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( v6 )
      IPSecDeRefItomIf(v5, (PVOID *)&v12);
  }
  return v3;
}
