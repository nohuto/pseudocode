/*
 * XREFs of IPsecGetSpecificTuplesFromEndptIfAvail @ 0x1C023AC00
 * Callers:
 *     IPSecGetFilterFromNLTLInfo @ 0x1C023A8A4 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C023C2F8 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPsecGetIndexingFilterFromOutboundContext @ 0x1C024BC8C (IPsecGetIndexingFilterFromOutboundContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPsecGetSpecificTuplesFromEndptIfAvail(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a1 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
    while ( *(_DWORD *)(a1 + 8) )
      ;
    v6 = *(_DWORD *)(a1 + 172);
    if ( !v6 )
      v6 = *(unsigned __int16 *)(a1 + 176);
    if ( v6 )
    {
      *(_DWORD *)(a2 + 52) = *(_DWORD *)(a1 + 172);
      *(_WORD *)(a2 + 56) = *(_WORD *)(a1 + 176);
      *a3 = 1;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
