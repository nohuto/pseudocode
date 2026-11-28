/*
 * XREFs of NtfsUpdateScbFromFileObject @ 0x1C001BE30
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C000DD28 (NtfsPostWriteProcessing.c)
 *     NtfsZeroDaxRange @ 0x1C003C390 (NtfsZeroDaxRange.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C00B1508 (NtfsSetValidDataLengthInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00BFB64 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00CBD3C (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsUpdateAllInformation @ 0x1C0113290 (NtfsUpdateAllInformation.c)
 *     NtfsSetBasicInfo @ 0x1C0113C98 (NtfsSetBasicInfo.c)
 *     NtfsOffloadWrite @ 0x1C01C472C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

int __fastcall NtfsUpdateScbFromFileObject(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // r14
  int v6; // r15d
  unsigned int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int v10; // eax
  __int64 v11; // rax
  __int64 v12; // r12
  int v13; // esi
  bool v14; // si
  bool v15; // r13

  v5 = *(_QWORD *)(a2 + 168);
  v6 = 0;
  v7 = 0;
  if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 32);
    if ( *(_QWORD *)(v5 + 152) != v8 )
    {
      *(_DWORD *)(v5 + 168) |= 8u;
      *(_QWORD *)(v5 + 152) = v8;
    }
    v9 = *(_QWORD *)(a2 + 456);
    if ( *(_QWORD *)(v5 + 144) != v9 )
    {
      *(_DWORD *)(v5 + 168) |= 0x40000000u;
      *(_QWORD *)(v5 + 144) = v9;
    }
    v10 = *(_DWORD *)(a1 + 80);
    v7 = (v10 >> 11) & 4;
  }
  else
  {
    v10 = *(_DWORD *)(a1 + 80);
    if ( (v10 & 0x2000) != 0 )
    {
      *(_DWORD *)(a2 + 496) |= 0x800u;
      v7 = 4;
      v10 = *(_DWORD *)(a1 + 80);
    }
  }
  LODWORD(v11) = v10 & 0xFFFFDFFF;
  *(_DWORD *)(a1 + 80) = v11;
  if ( a3 && (v11 & 0x4000) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 32);
    if ( v11 )
    {
      v6 = *(_DWORD *)(v11 + 4);
      _InterlockedAnd((volatile signed __int32 *)(v11 + 4), 0xFF8FFFFF);
    }
    v12 = MEMORY[0xFFFFF78000000014];
    v13 = *(_DWORD *)(a1 + 80);
    if ( (v13 & 0x1000) != 0 )
    {
      v14 = 1;
      v15 = 1;
    }
    else
    {
      v14 = (v13 & 0x80000) != 0;
      if ( (v6 & 0x200000) == 0 )
      {
LABEL_13:
        if ( v14 && (v6 & 0x40) == 0 )
        {
          LODWORD(v11) = dword_1C0087614;
          if ( (dword_1C0087614 & 1) == 0 )
          {
            *(_DWORD *)(v5 + 168) |= 0x20000000u;
            *(_QWORD *)(v5 + 176) = v12;
          }
        }
        *(_DWORD *)(a1 + 80) &= 0xFFF7EFFF;
        goto LABEL_15;
      }
      v15 = (v6 & 0x100000) != 0;
      if ( (v6 & 0x400000) == 0 )
      {
LABEL_25:
        if ( (v6 & 0x20) == 0 )
        {
          *(_DWORD *)(v5 + 168) |= 0x80000000;
          *(_DWORD *)(v5 + 4) |= 0x10u;
          LODWORD(v11) = (unsigned __int8)NtfsStatusDebugFlags;
          *(_QWORD *)(v5 + 128) = v12;
          if ( (_BYTE)v11 )
            LODWORD(v11) = NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 1049048LL);
        }
        if ( v15 )
        {
          LODWORD(v11) = *(_DWORD *)(a2 + 184);
          if ( (v11 & 0x10) == 0 && *(_DWORD *)(a2 + 240) == 128 )
            *(_DWORD *)(a2 + 496) |= 0x1000u;
          if ( (v6 & 0x10) == 0 )
          {
            *(_DWORD *)(v5 + 168) |= 0x10u;
            *(_DWORD *)(v5 + 4) |= 0x10u;
            LODWORD(v11) = (unsigned __int8)NtfsStatusDebugFlags;
            *(_QWORD *)(v5 + 120) = v12;
            if ( (_BYTE)v11 )
              LODWORD(v11) = NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 1049071LL);
          }
        }
        goto LABEL_13;
      }
    }
    LODWORD(v11) = *(_DWORD *)(v5 + 160);
    if ( (v11 & 0x20) == 0 )
    {
      *(_DWORD *)(v5 + 168) |= 4u;
      *(_DWORD *)(v5 + 160) = v11 | 0x20;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 1049033LL);
      *(_DWORD *)(v5 + 4) |= 0x10u;
      LODWORD(v11) = (unsigned __int8)NtfsStatusDebugFlags;
      if ( NtfsStatusDebugFlags )
        LODWORD(v11) = NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 1049036LL);
    }
    goto LABEL_25;
  }
LABEL_15:
  if ( v7 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), v7);
  return v11;
}
