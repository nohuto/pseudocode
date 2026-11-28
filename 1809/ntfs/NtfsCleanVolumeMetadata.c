/*
 * XREFs of NtfsCleanVolumeMetadata @ 0x1C01DCDB4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C004B0DC (NtfsCleanQuotaFileMetadata.c)
 *     NtfsInitializeIrpContextExtension @ 0x1C004FA30 (NtfsInitializeIrpContextExtension.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01FA2B8 (NtfsCleanLogFileMetadata.c)
 *     NtfsCleanMftMetadata @ 0x1C01FA77C (NtfsCleanMftMetadata.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C0249804 (NtfsCleanUsnJournalMetadata.c)
 */

__int64 __fastcall NtfsCleanVolumeMetadata(_DWORD *Context1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // r9
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // esi
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // [rsp+40h] [rbp-38h] BYREF
  __int64 v20; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v21[5]; // [rsp+50h] [rbp-28h] BYREF
  int v22; // [rsp+90h] [rbp+18h]
  __int64 v23; // [rsp+98h] [rbp+20h] BYREF

  v19 = 0LL;
  v21[0] = 0LL;
  v20 = 0LL;
  v23 = 0LL;
  v22 = -1;
  if ( (dword_1C0090350 & 0x4000) != 0 || (dword_1C0090350 & 0x8000000) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 184);
    Context1[2] |= 1u;
    NtfsDecodeFileObject((__int64)Context1, *(_QWORD *)(v8 + 48), (__int64)&v19, v21, (__int64)&v20, (__int64)&v23, 1);
    if ( !v23 || (*(_WORD *)(v23 + 104) & 0x200) == 0 )
    {
      v6 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225506LL, 1231031LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741790, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1231032LL;
      goto LABEL_58;
    }
    if ( (*(_DWORD *)(v19 + 4) & 0x2000000) != 0 )
    {
      v6 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225634LL, 1231037LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741662, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1231038LL;
      goto LABEL_58;
    }
    v10 = *(_DWORD *)(v8 + 16);
    if ( (unsigned int)(v10 - 1) <= 2 )
    {
      v6 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225507LL, 1231050LL);
      LOBYTE(v9) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741789, v9, 0);
      if ( !NtfsStatusDebugFlags )
        return v6;
      v7 = 1231051LL;
      goto LABEL_58;
    }
    v11 = NtfsCleanLogFileMetadata(Context1, 0);
    v15 = v11;
    if ( v11 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context1, (unsigned int)v11, 1231062LL);
      LOBYTE(v14) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, v15, v14, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v15, 1231063LL);
      return (unsigned int)v15;
    }
    v17 = *((_QWORD *)Context1 + 55);
    if ( !v17 )
    {
      if ( v10 )
      {
        v22 = **(_DWORD **)(a2 + 24);
        if ( (v22 & 0xFFFFFFE0) != 0 )
        {
          v6 = -1073741811;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225485LL, 1231074LL);
          LOBYTE(v14) = 1;
          NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741811, v14, 0);
          if ( !NtfsStatusDebugFlags )
            return v6;
          v7 = 1231075LL;
          goto LABEL_58;
        }
      }
      NtfsInitializeIrpContextExtension((__int64)Context1);
      v17 = *((_QWORD *)Context1 + 55);
    }
    if ( *(_BYTE *)(v17 + 112) )
    {
      v22 = *(_DWORD *)(v17 + 108);
    }
    else
    {
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) = v22;
      *(_BYTE *)(*((_QWORD *)Context1 + 55) + 112LL) = 1;
      *(_QWORD *)(*((_QWORD *)Context1 + 55) + 72LL) = MEMORY[0xFFFFF78000000320];
    }
    if ( (v22 & 1) != 0 )
    {
      v15 = NtfsCleanQuotaFileMetadata((__int64)Context1, v12, v13);
      if ( v15 < 0 )
        goto LABEL_50;
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~1u;
    }
    if ( (v22 & 2) != 0 )
    {
      v15 = NtfsCleanMftMetadata((_DWORD)Context1);
      if ( v15 < 0 )
        goto LABEL_50;
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~2u;
    }
    if ( (v22 & 8) == 0 )
    {
LABEL_45:
      if ( (v22 & 4) != 0 )
      {
        v15 = 0;
        *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~4u;
      }
      if ( v15 >= 0 )
      {
        v15 = NtfsCleanLogFileMetadata(Context1, (v22 & 0x10) != 0 ? 0xC : 0);
        if ( v15 >= 0 )
        {
          *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~0x10u;
          v18 = MEMORY[0xFFFFF78000000320] - *(_QWORD *)(*((_QWORD *)Context1 + 55) + 72LL);
          *(_QWORD *)(*((_QWORD *)Context1 + 55) + 72LL) = v18 * KeQueryTimeIncrement() / 10000000;
        }
      }
      goto LABEL_50;
    }
    v15 = NtfsCleanUsnJournalMetadata(Context1);
    if ( v15 >= 0 )
    {
      *(_DWORD *)(*((_QWORD *)Context1 + 55) + 108LL) &= ~8u;
      goto LABEL_45;
    }
LABEL_50:
    if ( NtfsStatusDebugFlags && v15 )
      NtfsStatusTraceAndDebugInternal((__int64)Context1, (unsigned int)v15, 1231239LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, v15, v14, v15 >= 0);
    return (unsigned int)v15;
  }
  v6 = -1073741808;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225488LL, 1231004LL);
  LOBYTE(a4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, (_IRP *)a2, -1073741808, a4, 0);
  if ( !NtfsStatusDebugFlags )
    return v6;
  v7 = 1231005LL;
LABEL_58:
  NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
  return v6;
}
