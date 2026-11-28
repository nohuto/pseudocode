/*
 * XREFs of NtfsFlushLsnStreamsWorker @ 0x1C00287D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0028940 (NtfsFlushLsnStreamsReal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 */

LONG __fastcall NtfsFlushLsnStreamsWorker(_QWORD *a1)
{
  ULONG_PTR v2; // rax
  char v3; // al
  int v4; // r8d
  int v5; // r9d
  __int32 v6; // eax
  LONG result; // eax
  _QWORD v8[2]; // [rsp+38h] [rbp-290h] BYREF
  _BYTE v9[40]; // [rsp+48h] [rbp-280h] BYREF
  _BYTE v10[8]; // [rsp+70h] [rbp-258h] BYREF
  int v11; // [rsp+78h] [rbp-250h]
  int v12; // [rsp+7Ch] [rbp-24Ch]
  __int64 v13; // [rsp+B0h] [rbp-218h]

  v8[1] = a1;
  memset(v9, 0, sizeof(v9));
  v8[0] = a1[2];
  NtfsInitializeLocalIrpContext(0LL, (__int64)v10);
  v2 = NtfsInitializeTopLevelIrp((ULONG_PTR)v9, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v10, v2);
  NtfsSetIrpContextVcb((__int64)v10, *a1);
  v11 &= ~1u;
  v3 = NtfsAcquireSharedVcb(v10, *a1, 0LL);
  v11 |= 1u;
  if ( v3 )
  {
    LOBYTE(v5) = *((_BYTE *)a1 + 9);
    LOBYTE(v4) = *((_BYTE *)a1 + 8);
    v6 = NtfsFlushLsnStreamsReal(
           (unsigned int)v10,
           *a1,
           v4,
           v5,
           *((_BYTE *)a1 + 10),
           (unsigned __int64)v8 & -(__int64)((_BYTE)v5 != 0));
    if ( v6 )
      _InterlockedExchange((volatile __int32 *)a1 + 7, v6);
    ExReleaseResourceLite((PERESOURCE)(*a1 + 2152LL));
  }
  v13 = 0LL;
  v12 &= ~0x100000u;
  NtfsPurgeFileRecordCache((__int64)v10);
  NtfsCleanupIrpContext((__int64)v10, 1);
  result = _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 6, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent((PRKEVENT)(a1 + 4), 0, 0);
  return result;
}
