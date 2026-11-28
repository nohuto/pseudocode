/*
 * XREFs of NtfsMarkUserLimit @ 0x1C0210E60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsLogEvent @ 0x1C00591D0 (NtfsLogEvent.c)
 *     NtOfsFindRecord @ 0x1C0101FB0 (NtOfsFindRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0210260 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C0210DB4 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C0256D68 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsMarkUserLimit(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rax
  ULONG v7; // eax
  int v8; // [rsp+20h] [rbp-D8h]
  char v9; // [rsp+40h] [rbp-B8h]
  int Record; // [rsp+44h] [rbp-B4h]
  _QWORD v11[4]; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+68h] [rbp-90h]
  PVOID v13; // [rsp+70h] [rbp-88h] BYREF
  __int64 v14; // [rsp+78h] [rbp-80h] BYREF
  __int128 v15; // [rsp+80h] [rbp-78h]
  PVOID Bcb; // [rsp+90h] [rbp-68h]
  _QWORD v17[12]; // [rsp+98h] [rbp-60h] BYREF

  v13 = (PVOID)a2;
  v12 = *(_QWORD *)(a1 + 96);
  v4 = v12;
  memset(v11, 0, sizeof(v11));
  memset(v17, 0, 0x20uLL);
  v14 = 0LL;
  v15 = 0LL;
  v9 = 0;
  Bcb = 0LL;
  NtfsAcquireSharedVcb(a1, v12, 1);
  if ( (*(_DWORD *)(v4 + 4) & 0x8000823) == 1 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 136), 0);
    v9 = 1;
    LODWORD(v17[0]) = 4;
    v17[1] = a2 + 4;
    v17[2] = 0LL;
    Record = NtOfsFindRecord((_DWORD *)a1, *(_QWORD *)(v4 + 136), (__int64)v17, (__int64)v11, (__int64)&v14, a2 + 16);
    if ( Record >= 0
      && LODWORD(v11[2]) >= 0x38
      && (v5 = v11[3], 4 * *(unsigned __int8 *)(v11[3] + 49LL) + 56 == LODWORD(v11[2])) )
    {
      *(_OWORD *)(a2 + 56) = *(_OWORD *)v11[3];
      *(_OWORD *)(a2 + 72) = *(_OWORD *)(v5 + 16);
      *(_OWORD *)(a2 + 88) = *(_OWORD *)(v5 + 32);
      v6 = MEMORY[0xFFFFF78000000014];
      *(_QWORD *)(a2 + 72) = MEMORY[0xFFFFF78000000014];
      *(_QWORD *)(a2 + 96) = v6;
      *(_DWORD *)(a2 + 60) |= 2u;
      v7 = RtlLengthSid((PSID)(v11[3] + 48LL));
      if ( NtfsLogEvent(a1, (_WORD *)v11[3], v7 + 48, 1, 1074004005, -1073741697) )
      {
        v11[1] = a2 + 4;
        v11[3] = a2 + 56;
        LODWORD(v11[2]) = 48;
        NtOfsUpdateRecord(a1, *(_QWORD *)(v4 + 136), v8, a2 + 16, (__int64)&v14);
      }
    }
    else
    {
      NtfsMarkQuotaCorrupt(a1, *(_QWORD *)(a1 + 96));
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2755556LL);
    Record = -1073741202;
  }
  if ( Record != -1073741608 && Record != -1073741432 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4560));
    *(_DWORD *)(a2 + 8) &= ~1u;
    NtfsDereferenceQuotaControlBlock(v4, &v13, 1);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4560));
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v9 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL), 0);
  ExReleaseResourceLite((PERESOURCE)(v4 + 2160));
  if ( Record < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Record, 2755685LL);
    NtfsRaiseStatusInternal(a1, Record, 0, 0, 2755685LL);
  }
}
