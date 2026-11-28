/*
 * XREFs of TxfDoStdInfoLoggingForExpiredHandles @ 0x1C0237158
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C0139A08 (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     TxfLogFcbInfoRecord @ 0x1C002AD10 (TxfLogFcbInfoRecord.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 */

__int64 __fastcall TxfDoStdInfoLoggingForExpiredHandles(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // r13
  __int64 v6; // r15
  char v7; // si
  char v8; // r12
  _QWORD *v9; // rax
  _QWORD *v10; // r14
  unsigned int v11; // r13d
  int v14; // [rsp+A0h] [rbp+18h] BYREF
  int v15; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  v14 = 0;
  *(_QWORD *)(a1 + 360) = a2;
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 64), 0);
  v9 = (_QWORD *)(a2 + 192);
  v10 = *(_QWORD **)(a2 + 192);
  if ( v10 != v9 )
  {
    while ( 1 )
    {
      v4 = v10 - 9;
      ExAcquireResourceExclusiveLite((PERESOURCE)v10[8], 1u);
      v7 = 1;
      if ( v5 )
        ExReleaseResourceLite((PERESOURCE)v5[17]);
      if ( *((_WORD *)v4 + 72) && (*((_DWORD *)v4 + 1) & 0x10000) == 0 )
      {
        ExReleaseResourceLite((PERESOURCE)v4[17]);
        v7 = 0;
        v6 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), (volatile signed __int32 *)v4[5], v4[1], 66, &v15);
        v8 = 1;
        if ( *(_WORD *)(v6 + 188) > 1u )
        {
          TxfLogFcbInfoRecord(a1, a2, v6, 0, 1, (__int64)&v14);
          v11 = v14;
          if ( v14 < 0 )
            goto LABEL_12;
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)v4[17], 1u);
        v7 = 1;
        *((_DWORD *)v4 + 1) |= 0x10000u;
        NtfsReleaseFcbEx(a1, v6, 0);
        v8 = 0;
      }
      v10 = (_QWORD *)*v10;
      if ( v10 == (_QWORD *)(a2 + 192) )
        break;
      v5 = v4;
    }
  }
  v11 = v14;
LABEL_12:
  if ( v7 )
    ExReleaseResourceLite((PERESOURCE)v4[17]);
  if ( v8 )
    NtfsReleaseFcbEx(a1, v6, 0);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2152LL));
  *(_QWORD *)(a1 + 360) = 0LL;
  return v11;
}
