/*
 * XREFs of IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C017DE08
 * Callers:
 *     IPSecSendSideAleProcessing @ 0x1C02395C4 (IPSecSendSideAleProcessing.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C013D090 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     IPsecArePeerTokenIdentitiesSame @ 0x1C023E0EC (IPsecArePeerTokenIdentitiesSame.c)
 *     IPsecArePeerTokensIdentical @ 0x1C023E18C (IPsecArePeerTokensIdentical.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C024698C (IPSecCopyTokenInfoFromAleEndpt.c)
 */

__int64 __fastcall IPSecSetAleIPSecOutboundSecIdentityState(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-69h] BYREF
  __int64 v11[2]; // [rsp+48h] [rbp-51h] BYREF
  __int128 v12; // [rsp+58h] [rbp-41h]
  __int128 v13; // [rsp+68h] [rbp-31h]
  __int64 v14; // [rsp+78h] [rbp-21h]

  *a3 = 0;
  v4 = 0LL;
  *a4 = 0;
  v14 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *(_OWORD *)v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( a2 && *(_DWORD *)(a1 + 232) )
  {
    v4 = IPSecCopyTokenInfoFromAleEndpt((PKSPIN_LOCK)a2, (__int64)v11);
    if ( v4 )
      goto LABEL_12;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
    while ( *(_DWORD *)(a2 + 8) )
      ;
    if ( !(unsigned int)IPsecArePeerTokensIdentical(v11, a1 + 224) )
    {
      if ( !(unsigned int)IPsecArePeerTokenIdentitiesSame(v11, a1 + 224) )
        *a4 = 1;
      v4 = WfpAleSetOrClearPeerTokenInformation(a2, *(_DWORD *)(a1 + 232), *(_QWORD *)(a1 + 240));
      if ( !v4 )
        *a3 = 1;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v4 )
LABEL_12:
      WfpReportErrorIPSec(v4, "IPSecSetAleIPSecOutboundSecIdentityState");
  }
  return v4;
}
