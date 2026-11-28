/*
 * XREFs of NtfsUpdateScbFromFileObject @ 0x1C0005DD0
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C00170A4 (NtfsPostWriteProcessing.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsCommonFlushBuffers @ 0x1C011671C (NtfsCommonFlushBuffers.c)
 *     NtfsSetAllocationInfo @ 0x1C012320C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0125890 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C0129E10 (NtfsUpdateAllInformation.c)
 *     NtfsSetBasicInfo @ 0x1C0150834 (NtfsSetBasicInfo.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C015CE4C (NtfsSetValidDataLengthInfo.c)
 *     NtfsZeroDaxRange @ 0x1C01FA100 (NtfsZeroDaxRange.c)
 *     NtfsOffloadWrite @ 0x1C021ACE0 (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00EE890 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 */

__int64 __fastcall NtfsUpdateScbFromFileObject(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // eax
  __int64 v10; // rcx
  int v11; // esi
  char v12; // r13
  char v13; // r14
  int v14; // eax
  bool v15; // r15
  __int16 v16; // r12
  int v17; // ebp
  __int64 result; // rax
  unsigned int v19; // r10d
  __int64 v20; // r11
  __int64 v21; // [rsp+60h] [rbp+8h]
  char v22; // [rsp+70h] [rbp+18h]

  v4 = *(_QWORD *)(a2 + 168);
  v21 = 0LL;
  if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
  {
    v6 = *(_QWORD *)(a2 + 32);
    if ( *(_QWORD *)(v4 + 168) != v6 )
    {
      *(_DWORD *)(v4 + 184) |= 8u;
      *(_QWORD *)(v4 + 168) = v6;
    }
    v7 = *(_QWORD *)(a2 + 456);
    if ( *(_QWORD *)(v4 + 160) != v7 )
    {
      *(_DWORD *)(v4 + 184) |= 0x40000000u;
      *(_QWORD *)(v4 + 160) = v7;
    }
    v8 = *(_DWORD *)(a1 + 80);
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 80);
    if ( (v8 & 0x2000) != 0 )
    {
      *(_DWORD *)(a2 + 496) |= 0x800u;
      v8 = *(_DWORD *)(a1 + 80);
    }
  }
  v9 = v8 & 0xFFFFDFFF;
  *(_DWORD *)(a1 + 80) = v9;
  if ( !a3 || (v9 & 0x4000) != 0 )
  {
    result = NtfsUpdateFileTimestampsFromNonpagedFcb(v4);
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 32);
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v22 = 1;
    if ( v10 )
    {
      v11 = *(_DWORD *)(v10 + 4);
      if ( (v11 & 0x2700000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0xFD8FFFFF);
    }
    v14 = *(_DWORD *)(a1 + 80);
    if ( (v14 & 0x1000) != 0 )
    {
      v13 = 1;
      v15 = 1;
      v12 = 1;
    }
    else
    {
      v15 = (v14 & 0x80000) != 0;
      if ( (v11 & 0x200000) != 0 )
      {
        v13 = 1;
        if ( (v11 & 0x400000) == 0 )
          v22 = 0;
      }
    }
    v16 = *(_WORD *)(*(_QWORD *)(v4 + 104) + 4LL);
    v17 = v11 & 0x100000;
    if ( (v11 & 0x100000) != 0 && (v16 & 6) != 6
      || (*(_WORD *)(*(_QWORD *)(v4 + 104) + 4LL) & 1) == 0 && (v11 & 0x2000000) != 0 )
    {
      v21 = MEMORY[0xFFFFF78000000014];
    }
    result = NtfsUpdateFileTimestampsFromNonpagedFcb(v4);
    if ( v13 )
    {
      if ( v22 )
      {
        result = *(unsigned int *)(v4 + 176);
        if ( (result & 0x20) == 0 )
        {
          *(_DWORD *)(v4 + 184) |= 4u;
          *(_DWORD *)(v4 + 176) = result | 0x20;
          result = (unsigned __int8)NtfsStatusDebugFlags;
          *(_DWORD *)(v4 + 4) |= 0x10u;
        }
      }
      if ( (v11 & 0x20) == 0 )
      {
        if ( v17 && (v16 & 4) == 0 )
          *(_QWORD *)(v4 + 144) = v21;
        *(_DWORD *)(v4 + 184) |= 0x80000000;
        *(_DWORD *)(v4 + 4) |= 0x10u;
        result = (unsigned __int8)NtfsStatusDebugFlags;
      }
      if ( v12 )
      {
        result = *(unsigned int *)(a2 + 184);
        if ( (result & 0x10) == 0 && *(_DWORD *)(a2 + 240) == 128 )
          *(_DWORD *)(a2 + 496) |= 0x1000u;
        if ( (v11 & 0x10) == 0 )
        {
          if ( v17 && (v16 & 2) == 0 )
            *(_QWORD *)(v4 + 136) = v21;
          *(_DWORD *)(v4 + 184) |= 0x10u;
          *(_DWORD *)(v4 + 4) |= 0x10u;
          result = (unsigned __int8)NtfsStatusDebugFlags;
        }
      }
    }
    if ( v15 && (v11 & 0x40) == 0 )
    {
      result = (unsigned int)dword_1C0096754;
      if ( (dword_1C0096754 & 1) == 0 )
      {
        result = (v11 & 0x2000000) != 0;
        if ( (((v16 & 1) == 0) & (unsigned __int8)result) != 0 )
        {
          result = v21;
          *(_QWORD *)(v4 + 192) = v21;
        }
        *(_DWORD *)(v4 + 184) |= 0x20000000u;
      }
    }
    *(_DWORD *)(v20 + 80) &= 0xFFF7EFFF;
  }
  if ( v19 )
  {
    result = v19 & *(_DWORD *)(a2 + 184);
    if ( (_DWORD)result != v19 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 184), v19);
  }
  return result;
}
