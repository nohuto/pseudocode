/*
 * XREFs of NtfsMarkUserLimit @ 0x1C01FEA50
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLogEvent @ 0x1C0059600 (NtfsLogEvent.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C00EFC80 (NtOfsFindRecord.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01FDCFC (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01FE9B0 (NtfsMarkQuotaCorrupt.c)
 *     NtOfsUpdateRecord @ 0x1C024BADC (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsMarkUserLimit(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r14
  int Record; // ebx
  _WORD *v6; // rax
  __int64 v7; // rax
  ULONG v8; // eax
  int v9; // [rsp+20h] [rbp-D8h]
  char v10; // [rsp+40h] [rbp-B8h]
  int v11; // [rsp+44h] [rbp-B4h]
  _BYTE v12[8]; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+50h] [rbp-A8h]
  unsigned int v14; // [rsp+58h] [rbp-A0h]
  _WORD *v15; // [rsp+60h] [rbp-98h]
  __int64 v16; // [rsp+68h] [rbp-90h]
  PVOID v17; // [rsp+70h] [rbp-88h] BYREF
  int v18; // [rsp+78h] [rbp-80h] BYREF
  __int64 v19; // [rsp+80h] [rbp-78h]
  __int64 v20; // [rsp+88h] [rbp-70h]
  __int64 v21[3]; // [rsp+98h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+B0h] [rbp-48h]

  v17 = (PVOID)a2;
  v16 = a1[8];
  v4 = v16;
  v10 = 0;
  Bcb = 0LL;
  NtfsAcquireSharedVcb((__int64)a1, v16, 1);
  if ( (*(_DWORD *)(v16 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2755660LL);
    v11 = -1073741202;
    goto LABEL_17;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v16 + 136), 0);
  v10 = 1;
  v18 = 4;
  v19 = a2 + 4;
  v20 = 0LL;
  Record = NtOfsFindRecord(a1, *(_QWORD *)(v16 + 136), (__int64)&v18, (__int64)v12, (__int64)v21, a2 + 16);
  v11 = Record;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1060870456_62558289_FeatureDescriptorDetails) )
  {
    if ( Record < 0 || v14 < 0x38 || 4 * *((unsigned __int8 *)v15 + 49) + 56 != v14 || !RtlValidSid(v15 + 24) )
    {
LABEL_16:
      NtfsMarkQuotaCorrupt((__int64)a1, a1[8]);
      goto LABEL_17;
    }
  }
  else if ( Record < 0 || v14 < 0x38 || 4 * *((unsigned __int8 *)v15 + 49) + 56 != v14 )
  {
    goto LABEL_16;
  }
  v6 = v15;
  *(_OWORD *)(a2 + 56) = *(_OWORD *)v15;
  *(_OWORD *)(a2 + 72) = *((_OWORD *)v6 + 1);
  *(_OWORD *)(a2 + 88) = *((_OWORD *)v6 + 2);
  v7 = MEMORY[0xFFFFF78000000014];
  *(_QWORD *)(a2 + 72) = MEMORY[0xFFFFF78000000014];
  *(_QWORD *)(a2 + 96) = v7;
  *(_DWORD *)(a2 + 60) |= 2u;
  v8 = RtlLengthSid(v15 + 24);
  if ( NtfsLogEvent((__int64)a1, v15, v8 + 48, 1, 1074004005, -1073741697) )
  {
    v13 = a2 + 4;
    v15 = (_WORD *)(a2 + 56);
    v14 = 48;
    NtOfsUpdateRecord((int)a1, *(_QWORD *)(v4 + 136), v9, a2 + 16, (__int64)v21);
  }
LABEL_17:
  if ( v11 != -1073741608 && v11 != -1073741432 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4552));
    *(_DWORD *)(a2 + 8) &= ~1u;
    NtfsDereferenceQuotaControlBlock(v4, &v17, 1);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v4 + 4552));
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v10 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL), 0);
  ExReleaseResourceLite((PERESOURCE)(v4 + 2152));
  if ( v11 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v11, 2755809LL);
    NtfsRaiseStatusInternal((__int64)a1, v11, 0, 0, 2755809LL);
  }
}
