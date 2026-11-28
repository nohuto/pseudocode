/*
 * XREFs of IPsecFindAndDeleteSaFromSaList @ 0x1C0186FAC
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C023E478 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C023E5C4 (IPSecDeleteOutboundSa.c)
 *     IPSecOffloadExpireSaIndication @ 0x1C024672C (IPSecOffloadExpireSaIndication.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x1C024F3E8 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0254350 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C01842D4 (IPSecDeRefItomIf.c)
 *     IPSecDeRefSa @ 0x1C023E448 (IPSecDeRefSa.c)
 *     IPSecFindAndRefUpInterface @ 0x1C0245A18 (IPSecFindAndRefUpInterface.c)
 *     IPsecRemoveFromSaList @ 0x1C0250BB0 (IPsecRemoveFromSaList.c)
 */

char __fastcall IPsecFindAndDeleteSaFromSaList(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 v3; // rax
  __int64 v4; // rcx
  KSPIN_LOCK *v5; // rbx
  KSPIN_LOCK *v6; // rax
  __int64 v7; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  KSPIN_LOCK *v11; // [rsp+60h] [rbp+18h] BYREF

  v10 = a1;
  v11 = 0LL;
  v2 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unsigned int)(*(_DWORD *)(a1 + 868) - 1) <= 1 )
  {
    v3 = IPSecFindAndRefUpInterface(a1 + 872, a2, &v11);
    v5 = v11;
    if ( !v3 )
    {
      KeAcquireInStackQueuedSpinLock(v11 + 2, &LockHandle);
      v6 = (KSPIN_LOCK *)v5[4];
      if ( v6 != v5 + 4 )
      {
        v7 = v10;
        while ( *(v6 - 1) != v10 )
        {
          v6 = (KSPIN_LOCK *)*v6;
          if ( v6 == v5 + 4 )
            goto LABEL_9;
        }
        v2 = 1;
        LOBYTE(v7) = 1;
        IPsecRemoveFromSaList(v5, v6 - 1, v7);
        IPSecDeRefSa(21LL, &v10);
      }
LABEL_9:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( v5 )
      IPSecDeRefItomIf(v4, (PVOID *)&v11);
  }
  return v2;
}
