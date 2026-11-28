/*
 * XREFs of NtfsMarkUserLimit @ 0x1C0239450
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExceptionFilter @ 0x1C0022744 (NtfsExceptionFilter.c)
 *     NtfsLogEvent @ 0x1C005E168 (NtfsLogEvent.c)
 *     NtOfsFindRecord @ 0x1C0112130 (NtOfsFindRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C02388A0 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C02393A8 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C0282A7C (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsMarkUserLimit(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rax
  ULONG v7; // eax
  int v8; // [rsp+20h] [rbp-D8h]
  char v9; // [rsp+40h] [rbp-B8h]
  int Record; // [rsp+44h] [rbp-B4h]
  __int128 v11; // [rsp+48h] [rbp-B0h] BYREF
  __int128 v12; // [rsp+58h] [rbp-A0h]
  __int64 v13; // [rsp+68h] [rbp-90h]
  PVOID v14; // [rsp+70h] [rbp-88h] BYREF
  __int128 v15; // [rsp+78h] [rbp-80h] BYREF
  __int128 v16; // [rsp+88h] [rbp-70h]
  __int64 v17; // [rsp+98h] [rbp-60h] BYREF
  __int128 v18; // [rsp+A0h] [rbp-58h]
  PVOID Bcb; // [rsp+B0h] [rbp-48h]

  v14 = (PVOID)a2;
  v13 = a1[12];
  v4 = v13;
  v11 = 0LL;
  v12 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v9 = 0;
  Bcb = 0LL;
  NtfsAcquireSharedVcb((__int64)a1, v13, 1);
  if ( (*(_DWORD *)(v13 + 4) & 0x8000823) == 1 )
  {
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(v13 + 136), 0);
    v9 = 1;
    LODWORD(v15) = 4;
    *((_QWORD *)&v15 + 1) = a2 + 4;
    *(_QWORD *)&v16 = 0LL;
    Record = NtOfsFindRecord(a1, *(_QWORD *)(v13 + 136), (__int64)&v15, (__int64)&v11, (__int64)&v17, a2 + 16);
    if ( Record >= 0
      && (unsigned int)v12 >= 0x38
      && (v5 = *((_QWORD *)&v12 + 1), 4 * *(unsigned __int8 *)(*((_QWORD *)&v12 + 1) + 49LL) + 56 == (_DWORD)v12) )
    {
      *(_OWORD *)(a2 + 56) = **((_OWORD **)&v12 + 1);
      *(_OWORD *)(a2 + 72) = *(_OWORD *)(v5 + 16);
      *(_OWORD *)(a2 + 88) = *(_OWORD *)(v5 + 32);
      v6 = MEMORY[0xFFFFF78000000014];
      *(_QWORD *)(a2 + 72) = MEMORY[0xFFFFF78000000014];
      *(_QWORD *)(a2 + 96) = v6;
      *(_DWORD *)(a2 + 60) |= 2u;
      v7 = RtlLengthSid((PSID)(*((_QWORD *)&v12 + 1) + 48LL));
      if ( NtfsLogEvent((__int64)a1, *((unsigned __int16 **)&v12 + 1), v7 + 48, 1, 1074004005, -1073741697) )
      {
        *((_QWORD *)&v11 + 1) = a2 + 4;
        *((_QWORD *)&v12 + 1) = a2 + 56;
        LODWORD(v12) = 48;
        NtOfsUpdateRecord((int)a1, *(_QWORD *)(v4 + 136), v8, a2 + 16, (__int64)&v17);
      }
    }
    else
    {
      NtfsMarkQuotaCorrupt((__int64)a1, a1[12]);
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2755560LL);
    Record = -1073741202;
  }
  if ( Record != -1073741608 && Record != -1073741432 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4632));
    *(_DWORD *)(a2 + 8) &= ~1u;
    NtfsDereferenceQuotaControlBlock(v4, &v14, 1);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4632));
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v9 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL), 0);
  NtfsReleaseVcb((__int64)a1, v4);
  if ( Record < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)Record < 0xFFFFFFED
      && Record != -1073741802
      && (unsigned int)(Record + 2147483643) > 1
      && Record != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)Record, 2755689LL);
    }
    NtfsRaiseStatusInternal((__int64)a1, Record, 0, 0, 2755689LL);
  }
}
