/*
 * XREFs of WfpAleAcquireTokenInformation @ 0x1C001AEE8
 * Callers:
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C013DD64 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C013DF30 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C013E038 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1C0141974 (WfpAleQueryTokenById.c)
 *     IPsecAcquireTokenRefById @ 0x1C02400A4 (IPsecAcquireTokenRefById.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C024CA28 (IPsecUpdateFwdStateTokenInfo.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpAcquireFastReadLock @ 0x1C001B0D0 (WfpAcquireFastReadLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0084708 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     WfpUpdateHash @ 0x1C009E4A0 (WfpUpdateHash.c)
 *     WfpAlepLookupTokenInformationByUserTokenId @ 0x1C00A7738 (WfpAlepLookupTokenInformationByUserTokenId.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformation(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  struct _LOCK_STATE_EX v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF
  __int64 v9; // [rsp+48h] [rbp+20h]

  v8 = 0LL;
  *a2 = 0LL;
  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  WfpUpdateHash(a1, 8LL, &v8);
  v8 = (v8 << gAleNumHashEntryBits) | 7;
  WfpAcquireFastReadLock(&gAleHashtableLock, &v7);
  v4 = WfpAlepLookupTokenInformationByUserTokenId(a1, &v8, a2);
  if ( !v4 )
  {
    v9 = *a2 + 32LL;
    if ( !(unsigned __int8)WfpAleIncrementWaitRefEx(v9, 1LL) )
    {
      *a2 = 0LL;
      v4 = WfpReportSysErrorAsNtStatus(v5, "WfpAleAcquireTokenInformation", 3221226021LL);
    }
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v7);
  if ( v4 )
    WfpReportError(v4, (int)"WfpAleAcquireTokenInformation");
  return v4;
}
