/*
 * XREFs of IPsecFindAndDeleteSaFromSaList @ 0x1C01A0604
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C023F970 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C023FABC (IPSecDeleteOutboundSa.c)
 *     IPSecOffloadExpireSaIndication @ 0x1C02474F8 (IPSecOffloadExpireSaIndication.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x1C024F758 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0254474 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C00A7F1C (IPSecDeRefItomIf.c)
 *     IPSecDeRefSa @ 0x1C023F940 (IPSecDeRefSa.c)
 *     IPSecFindAndRefUpInterface @ 0x1C0246B60 (IPSecFindAndRefUpInterface.c)
 *     IPsecRemoveFromSaList @ 0x1C0250E68 (IPsecRemoveFromSaList.c)
 */

char __fastcall IPsecFindAndDeleteSaFromSaList(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+50h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+20h] BYREF

  v10 = a1;
  v11 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 868) - 1) <= 1 )
  {
    v3 = IPSecFindAndRefUpInterface(a1 + 872, a2, &v11);
    v5 = v11;
    if ( !v3 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v11 + 16), &LockHandle);
      v6 = *(_QWORD **)(v5 + 32);
      if ( v6 != (_QWORD *)(v5 + 32) )
      {
        v7 = v10;
        while ( *(v6 - 1) != v10 )
        {
          v6 = (_QWORD *)*v6;
          if ( v6 == (_QWORD *)(v5 + 32) )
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
      IPSecDeRefItomIf(v4, (__int64)&v11);
  }
  return v2;
}
