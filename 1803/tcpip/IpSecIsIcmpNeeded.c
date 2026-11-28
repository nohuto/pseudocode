/*
 * XREFs of IpSecIsIcmpNeeded @ 0x1C02204DC
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C021D3B0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpAcquireFastReadLock @ 0x1C012DE9C (WfpAcquireFastReadLock.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C0176434 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C0177058 (IPSecDetermineSaMatchInbound.c)
 */

__int64 __fastcall IpSecIsIcmpNeeded(unsigned __int16 *a1, __int64 a2, __int64 a3, KSPIN_LOCK *a4, _DWORD *a5)
{
  _DWORD *v8; // rsi
  __int64 matched; // rbx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-58h] BYREF
  __int128 v15[4]; // [rsp+30h] [rbp-48h] BYREF

  memset(v15, 0, sizeof(v15));
  v8 = a5;
  v14 = 0LL;
  *a5 = 0;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v15);
  WfpAcquireFastReadLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&a5);
  matched = IPSecDetermineSaMatchInbound(a2, v15, a4, (__int64)&v14);
  if ( !matched )
  {
    v10 = v14;
    if ( *a1 == 44 && *(_DWORD *)(v14 + 120) == 4 )
    {
      if ( *(_WORD *)(v14 + 1022) || (v11 = 0, *(_WORD *)(v14 + 1020)) )
        v11 = 1;
      if ( v11 )
      {
        v12 = *(_DWORD *)(v14 + 504);
        if ( (v12 & 0x1000) != 0 && (v12 & 0x4000) != 0 )
          *v8 = 1;
      }
    }
    if ( (*(_DWORD *)(v10 + 504) & 0x40000000) != 0 )
      *v8 = 1;
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, (struct _LOCK_STATE_EX *)&a5);
  if ( matched )
    WfpReportErrorIPSec(matched, "IpSecIsIcmpNeeded");
  return matched;
}
