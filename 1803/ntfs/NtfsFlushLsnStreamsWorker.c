/*
 * XREFs of NtfsFlushLsnStreamsWorker @ 0x1C00257E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C0019E70 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0025944 (NtfsFlushLsnStreamsReal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 */

LONG __fastcall NtfsFlushLsnStreamsWorker(_QWORD *a1)
{
  ULONG_PTR v2; // rax
  char v3; // al
  int v4; // r8d
  int v5; // r9d
  __int32 v6; // eax
  _DWORD *v7; // r8
  LONG result; // eax
  _QWORD v9[2]; // [rsp+38h] [rbp-290h] BYREF
  _BYTE v10[40]; // [rsp+48h] [rbp-280h] BYREF
  _BYTE v11[8]; // [rsp+70h] [rbp-258h] BYREF
  int v12; // [rsp+78h] [rbp-250h]
  int v13; // [rsp+7Ch] [rbp-24Ch]
  __int64 v14; // [rsp+B0h] [rbp-218h]

  v9[1] = a1;
  memset(v10, 0, sizeof(v10));
  v9[0] = a1[2];
  NtfsInitializeLocalIrpContext(0LL, (__int64)v11);
  v2 = NtfsInitializeTopLevelIrp((__int64)v10, 1, 0);
  NtfsUpdateIrpContextWithTopLevel((__int64)v11, v2);
  NtfsSetIrpContextVcb((__int64)v11, *a1);
  v12 &= ~1u;
  v3 = NtfsAcquireSharedVcb(v11, *a1, 0LL);
  v12 |= 1u;
  if ( v3 )
  {
    LOBYTE(v5) = *((_BYTE *)a1 + 9);
    LOBYTE(v4) = *((_BYTE *)a1 + 8);
    v6 = NtfsFlushLsnStreamsReal(
           (unsigned int)v11,
           *a1,
           v4,
           v5,
           *((_BYTE *)a1 + 10),
           (unsigned __int64)v9 & -(__int64)((_BYTE)v5 != 0));
    if ( v6 )
      _InterlockedExchange((volatile __int32 *)a1 + 7, v6);
    ExReleaseResourceLite((PERESOURCE)(*a1 + 2152LL));
  }
  v14 = 0LL;
  v13 &= ~0x100000u;
  NtfsPurgeFileRecordCache((__int64)v11);
  NtfsCleanupIrpContext((__int64)v11, 1, v7);
  result = _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 6, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent((PRKEVENT)(a1 + 4), 0, 0);
  return result;
}
