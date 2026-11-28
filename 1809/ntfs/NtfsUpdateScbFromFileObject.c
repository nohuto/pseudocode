/*
 * XREFs of NtfsUpdateScbFromFileObject @ 0x1C0017AC0
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C001D2BC (NtfsPostWriteProcessing.c)
 *     NtfsZeroDaxRange @ 0x1C00401FC (NtfsZeroDaxRange.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C00E1758 (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00E1A00 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0106600 (NtfsSetValidDataLengthInfo.c)
 *     NtfsSetBasicInfo @ 0x1C0125444 (NtfsSetBasicInfo.c)
 *     NtfsOffloadWrite @ 0x1C01E28A0 (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00FE134 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

__int64 __fastcall NtfsUpdateScbFromFileObject(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rsi
  __int64 *v5; // rdx
  unsigned int v6; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // rcx
  int v13; // r14d
  int v14; // eax
  bool v15; // al
  char v16; // r12
  __int16 v17; // r13
  int v18; // r15d
  __int64 result; // rax
  char v20; // r11
  char v21; // r10
  __int64 v22; // [rsp+60h] [rbp+8h] BYREF
  char v23; // [rsp+70h] [rbp+18h]

  v4 = *(_QWORD *)(a2 + 168);
  v5 = 0LL;
  v6 = 0;
  if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 32);
    if ( *(_QWORD *)(v4 + 168) != v8 )
    {
      *(_DWORD *)(v4 + 184) |= 8u;
      *(_QWORD *)(v4 + 168) = v8;
    }
    v9 = *(_QWORD *)(a2 + 456);
    if ( *(_QWORD *)(v4 + 160) != v9 )
    {
      *(_DWORD *)(v4 + 184) |= 0x40000000u;
      *(_QWORD *)(v4 + 160) = v9;
    }
    v10 = *(_DWORD *)(a1 + 80);
    v6 = (v10 >> 11) & 4;
  }
  else
  {
    v10 = *(_DWORD *)(a1 + 80);
    if ( (v10 & 0x2000) != 0 )
    {
      *(_DWORD *)(a2 + 496) |= 0x800u;
      v6 = 4;
      v10 = *(_DWORD *)(a1 + 80);
    }
  }
  v11 = v10 & 0xFFFFDFFF;
  *(_DWORD *)(a1 + 80) = v11;
  if ( !a3 || (v11 & 0x4000) != 0 )
  {
    result = NtfsUpdateFileTimestampsFromNonpagedFcb(v4, 0LL);
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 32);
    v13 = 0;
    v23 = 0;
    if ( v12 )
    {
      v13 = *(_DWORD *)(v12 + 4);
      if ( (v13 & 0x2700000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v12 + 4), 0xFD8FFFFF);
    }
    v14 = *(_DWORD *)(a1 + 80);
    if ( (v14 & 0x1000) != 0 )
    {
      v16 = 1;
      v23 = 1;
    }
    else
    {
      v15 = (v14 & 0x80000) != 0;
      v16 = v15;
      if ( (v13 & 0x200000) != 0 )
        v16 = v15;
    }
    v17 = *(_WORD *)(*(_QWORD *)(v4 + 104) + 4LL);
    v18 = v13 & 0x100000;
    if ( (v13 & 0x100000) != 0 && (v17 & 6) != 6
      || (*(_WORD *)(*(_QWORD *)(v4 + 104) + 4LL) & 1) == 0 && (v13 & 0x2000000) != 0 )
    {
      v5 = &v22;
      v22 = MEMORY[0xFFFFF78000000014];
    }
    result = NtfsUpdateFileTimestampsFromNonpagedFcb(v4, v5);
    if ( v21 )
    {
      if ( v20 )
      {
        result = *(unsigned int *)(v4 + 176);
        if ( (result & 0x20) == 0 )
        {
          *(_DWORD *)(v4 + 184) |= 4u;
          *(_DWORD *)(v4 + 176) = result | 0x20;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967284LL, 1049078LL);
          *(_DWORD *)(v4 + 4) |= 0x10u;
          result = (unsigned __int8)NtfsStatusDebugFlags;
          if ( NtfsStatusDebugFlags )
            result = NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 1049081LL);
        }
      }
      if ( (v13 & 0x20) == 0 )
      {
        if ( v18 && (v17 & 4) == 0 )
          *(_QWORD *)(v4 + 144) = v22;
        *(_DWORD *)(v4 + 184) |= 0x80000000;
        *(_DWORD *)(v4 + 4) |= 0x10u;
        result = (unsigned __int8)NtfsStatusDebugFlags;
        if ( NtfsStatusDebugFlags )
          result = NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 1049098LL);
      }
      if ( v23 )
      {
        result = *(unsigned int *)(a2 + 184);
        if ( (result & 0x10) == 0 && *(_DWORD *)(a2 + 240) == 128 )
          *(_DWORD *)(a2 + 496) |= 0x1000u;
        if ( (v13 & 0x10) == 0 )
        {
          if ( v18 && (v17 & 2) == 0 )
            *(_QWORD *)(v4 + 136) = v22;
          *(_DWORD *)(v4 + 184) |= 0x10u;
          *(_DWORD *)(v4 + 4) |= 0x10u;
          result = (unsigned __int8)NtfsStatusDebugFlags;
          if ( NtfsStatusDebugFlags )
            result = NtfsStatusTraceAndDebugInternal(0LL, 4294967282LL, 1049126LL);
        }
      }
    }
    if ( v16 )
    {
      if ( (v13 & 0x40) == 0 )
      {
        result = (unsigned int)dword_1C009075C;
        if ( (dword_1C009075C & 1) == 0 )
        {
          result = (v13 & 0x2000000) != 0;
          if ( (((v17 & 1) == 0) & (unsigned __int8)result) != 0 )
          {
            result = v22;
            *(_QWORD *)(v4 + 192) = v22;
          }
          *(_DWORD *)(v4 + 184) |= 0x20000000u;
        }
      }
    }
    *(_DWORD *)(a1 + 80) &= 0xFFF7EFFF;
  }
  if ( v6 )
  {
    result = v6 & *(_DWORD *)(a2 + 184);
    if ( (_DWORD)result != v6 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 184), v6);
  }
  return result;
}
