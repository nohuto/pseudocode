/*
 * XREFs of NtfsCleanVolumeMetadata @ 0x1C01EF6F0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C004AF70 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C004FAA4 (NtfsInitializeIrpContextExtension.c)
 *     NtfsCleanLogFileMetadata @ 0x1C020C740 (NtfsCleanLogFileMetadata.c)
 *     NtfsCleanMftMetadata @ 0x1C020CBF0 (NtfsCleanMftMetadata.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C0254C08 (NtfsCleanUsnJournalMetadata.c)
 */

__int64 __fastcall NtfsCleanVolumeMetadata(_DWORD *Context1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // rbx
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // esi
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // [rsp+40h] [rbp-38h] BYREF
  __int64 v16; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v17[5]; // [rsp+50h] [rbp-28h] BYREF
  int v18; // [rsp+90h] [rbp+18h]
  __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  v15 = 0LL;
  v17[0] = 0LL;
  v16 = 0LL;
  v19 = 0LL;
  v18 = -1;
  if ( (dword_1C008F250 & 0x4000) != 0 || (dword_1C008F250 & 0x8000000) != 0 )
  {
    v6 = *(_QWORD *)(a2 + 184);
    Context1[3] |= 1u;
    NtfsDecodeFileObject((int)Context1, *(_QWORD *)(v6 + 48), (__int64)&v15, v17, (__int64)&v16, (__int64)&v19, 1);
    if ( !v19 || (*(_WORD *)(v19 + 104) & 0x200) == 0 )
    {
      v4 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225506LL, 1220362LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741790, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v4;
      v5 = 1220363LL;
      goto LABEL_58;
    }
    if ( (*(_DWORD *)(v15 + 4) & 0x2000000) != 0 )
    {
      v4 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225634LL, 1220368LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741662, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v4;
      v5 = 1220369LL;
      goto LABEL_58;
    }
    v7 = *(_DWORD *)(v6 + 16);
    if ( (unsigned int)(v7 - 1) <= 2 )
    {
      v4 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225507LL, 1220381LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741789, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v4;
      v5 = 1220382LL;
      goto LABEL_58;
    }
    v8 = NtfsCleanLogFileMetadata(Context1, 0);
    v11 = v8;
    if ( v8 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, (unsigned int)v8, 1220393LL);
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, v11, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, 1220394LL);
      return (unsigned int)v11;
    }
    v13 = *((_QWORD *)Context1 + 59);
    if ( !v13 )
    {
      if ( v7 )
      {
        v18 = **(_DWORD **)(a2 + 24);
        if ( (v18 & 0xFFFFFFE0) != 0 )
        {
          v4 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225485LL, 1220405LL);
          NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741811, 1u, 0);
          if ( !NtfsStatusDebugFlags )
            return v4;
          v5 = 1220406LL;
          goto LABEL_58;
        }
      }
      NtfsInitializeIrpContextExtension((__int64)Context1);
      v13 = *((_QWORD *)Context1 + 59);
    }
    if ( *(_BYTE *)(v13 + 112) )
    {
      v18 = *(_DWORD *)(v13 + 108);
    }
    else
    {
      *(_DWORD *)(*((_QWORD *)Context1 + 59) + 108LL) = v18;
      *(_BYTE *)(*((_QWORD *)Context1 + 59) + 112LL) = 1;
      *(_QWORD *)(*((_QWORD *)Context1 + 59) + 72LL) = MEMORY[0xFFFFF78000000320];
    }
    if ( (v18 & 1) != 0 )
    {
      v11 = NtfsCleanQuotaFileMetadata((__int64)Context1, v9, v10);
      if ( v11 < 0 )
        goto LABEL_50;
      *(_DWORD *)(*((_QWORD *)Context1 + 59) + 108LL) &= ~1u;
    }
    if ( (v18 & 2) != 0 )
    {
      v11 = NtfsCleanMftMetadata(Context1);
      if ( v11 < 0 )
        goto LABEL_50;
      *(_DWORD *)(*((_QWORD *)Context1 + 59) + 108LL) &= ~2u;
    }
    if ( (v18 & 8) == 0 )
    {
LABEL_45:
      if ( (v18 & 4) != 0 )
      {
        v11 = 0;
        *(_DWORD *)(*((_QWORD *)Context1 + 59) + 108LL) &= ~4u;
      }
      if ( v11 >= 0 )
      {
        v11 = NtfsCleanLogFileMetadata(Context1, (v18 & 0x10) != 0 ? 0xC : 0);
        if ( v11 >= 0 )
        {
          *(_DWORD *)(*((_QWORD *)Context1 + 59) + 108LL) &= ~0x10u;
          v14 = MEMORY[0xFFFFF78000000320] - *(_QWORD *)(*((_QWORD *)Context1 + 59) + 72LL);
          *(_QWORD *)(*((_QWORD *)Context1 + 59) + 72LL) = v14 * KeQueryTimeIncrement() / 10000000;
        }
      }
      goto LABEL_50;
    }
    v11 = NtfsCleanUsnJournalMetadata(Context1);
    if ( v11 >= 0 )
    {
      *(_DWORD *)(*((_QWORD *)Context1 + 59) + 108LL) &= ~8u;
      goto LABEL_45;
    }
LABEL_50:
    if ( NtfsStatusDebugFlags && v11 )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, (unsigned int)v11, 1220570LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, v11, 1u, v11 >= 0);
    return (unsigned int)v11;
  }
  v4 = -1073741808;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225488LL, 1220335LL);
  NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741808, a2 != 0, 0);
  if ( !NtfsStatusDebugFlags )
    return v4;
  v5 = 1220336LL;
LABEL_58:
  NtfsStatusTraceAndDebugInternal(0LL, v4, v5);
  return v4;
}
