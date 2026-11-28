/*
 * XREFs of NtfsCorruptLogDeleteRecords @ 0x1C01FC39C
 * Callers:
 *     NtfsCorruptLogPurgeRecords @ 0x1C01FC954 (NtfsCorruptLogPurgeRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002F2D0 (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C019EDA0 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsCorruptLogCountRecords @ 0x1C01FBD70 (NtfsCorruptLogCountRecords.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C01FDEF8 (NtfsUpdateCorruptLogHeader.c)
 */

__int64 __fastcall NtfsCorruptLogDeleteRecords(__int64 a1, __int64 a2, unsigned __int64 a3, _DWORD *a4)
{
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  unsigned int v13; // eax
  unsigned int updated; // [rsp+30h] [rbp-28h]
  int v16; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v17; // [rsp+70h] [rbp+18h] BYREF

  v17 = a3;
  updated = 0;
  v16 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
  v8 = 7112LL;
  if ( a2 != *(_QWORD *)(v7 + 176) )
    v8 = 7184LL;
  v9 = v7 + v8;
  if ( a3 && a3 != *(_QWORD *)(v9 + 40) )
  {
    if ( a3 == -1LL
      || a3 == *(_QWORD *)(v9 + 56)
      || (updated = NtfsCorruptLogCountRecords(7184LL, a2, v9, a3, &v16), (updated & 0x80000000) == 0) )
    {
      updated = NtfsUpdateCorruptLogHeader(a1, a2, v9, (unsigned __int64)&v17 & -(__int64)(v16 != 0), v16);
      if ( (updated & 0x80000000) == 0 )
      {
        if ( a4 )
          *a4 = *(_DWORD *)(v7 + 7096);
        if ( !*(_DWORD *)(v9 + 32) )
        {
          v12 = *(_DWORD *)(v7 + 6956);
          if ( a2 == *(_QWORD *)(v7 + 176) )
            v13 = v12 & 0xFFFFFFF7;
          else
            v13 = v12 & 0xFFFFFFFD;
          *(_DWORD *)(v7 + 6956) = v13;
          if ( (v13 & 7) == 0 )
            *(_DWORD *)(v7 + 6956) = v13 & 0xFFFFFFEF;
          NtfsUpdateProjectedCorruptionState(a1, v7);
          NtfsSetVolumeInformationFlags(a1, v7, 0, 0, 0, 0LL);
        }
      }
      else if ( NtfsStatusDebugFlags )
      {
        v10 = updated;
        if ( updated < 0xFFFFFFED && updated != -1073741802 && updated + 2147483643 > 1 && updated != -1073741608 )
        {
          v11 = 4395869LL;
          goto LABEL_14;
        }
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v10 = updated;
      if ( updated < 0xFFFFFFED && updated != -1073741802 && updated + 2147483643 > 1 && updated != -1073741608 )
      {
        v11 = 4395856LL;
LABEL_14:
        NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
      }
    }
  }
  if ( NtfsStatusDebugFlags
    && updated != 294
    && updated
    && updated - 298 > 1
    && updated < 0xFFFFFFED
    && updated != -1073741608
    && updated != -1073741802
    && updated + 2147483643 > 1
    && updated != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, updated, 4395912LL);
  }
  return updated;
}
