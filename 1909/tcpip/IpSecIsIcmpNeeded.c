/*
 * XREFs of IpSecIsIcmpNeeded @ 0x1C0245B4C
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C02429D0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0083518 (WfpAcquireFastReadLock.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C019E1DC (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C019EE0C (IPSecDetermineSaMatchInbound.c)
 */

__int64 __fastcall IpSecIsIcmpNeeded(__int16 *a1, __int64 a2, int a3, KSPIN_LOCK *a4, _DWORD *a5)
{
  _DWORD *v8; // rsi
  __int64 matched; // rbx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-68h] BYREF
  __int128 v15[4]; // [rsp+30h] [rbp-58h] BYREF
  struct _LOCK_STATE_EX v16; // [rsp+A0h] [rbp+18h] BYREF
  char v17; // [rsp+A3h] [rbp+1Bh]

  v17 = HIBYTE(a3);
  memset(v15, 0, sizeof(v15));
  v8 = a5;
  v14 = 0LL;
  *(_WORD *)&v16.OldIrql = 0;
  *a5 = 0;
  v16.Flags = 0;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v15);
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v16);
  matched = IPSecDetermineSaMatchInbound(a2, v15, a4, (__int64)&v14);
  if ( !matched )
  {
    v10 = v14;
    if ( *a1 == 44 && *(_DWORD *)(v14 + 120) == 4 )
    {
      if ( *(_WORD *)(v14 + 1030) || (v11 = 0, *(_WORD *)(v14 + 1028)) )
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
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v16);
  if ( matched )
    WfpReportErrorIPSec(matched, "IpSecIsIcmpNeeded");
  return matched;
}
