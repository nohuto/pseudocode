/*
 * XREFs of WfpAleAcquireCredentialInformation @ 0x1C013F088
 * Callers:
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C0140960 (WfpAleProcessExplicitCredentialQuery.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0074680 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00747B0 (WfpAcquireFastWriteLock.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     WfpUpdateHash @ 0x1C009BB24 (WfpUpdateHash.c)
 *     WfpAlepLookupCredentialInformationByHandle @ 0x1C013F1A4 (WfpAlepLookupCredentialInformationByHandle.c)
 */

__int64 __fastcall WfpAleAcquireCredentialInformation(__int64 a1, volatile signed __int32 **a2)
{
  __int64 v4; // rbx
  volatile signed __int32 *v5; // rdx
  __int64 v7; // [rsp+40h] [rbp+20h] BYREF
  struct _LOCK_STATE_EX v8; // [rsp+48h] [rbp+28h] BYREF
  __int64 v9; // [rsp+50h] [rbp+30h] BYREF
  volatile signed __int32 *v10; // [rsp+58h] [rbp+38h] BYREF

  v7 = a1;
  v9 = 0LL;
  *a2 = 0LL;
  v10 = 0LL;
  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  WfpUpdateHash((unsigned __int8 *)&v7, 8u, &v9);
  v9 = (v9 << gAleNumHashEntryBits) | 1;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v8);
  v4 = WfpAlepLookupCredentialInformationByHandle(a1, &v9, &v10);
  if ( !v4 )
  {
    v5 = v10;
    *a2 = v10;
    _InterlockedIncrement(v5);
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v8);
  if ( v4 )
    WfpReportError(v4, (int)"WfpAleAcquireCredentialInformation");
  return v4;
}
