/*
 * XREFs of NtfsCorruptLogDeleteRecords @ 0x1C01C07EC
 * Callers:
 *     NtfsCorruptLogPurgeRecords @ 0x1C01C0D00 (NtfsCorruptLogPurgeRecords.c)
 * Callees:
 *     NtfsSetVolumeInformationFlags @ 0x1C002D7F4 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C017146C (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsCorruptLogCountRecords @ 0x1C01C02B0 (NtfsCorruptLogCountRecords.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C01C2028 (NtfsUpdateCorruptLogHeader.c)
 */

__int64 __fastcall NtfsCorruptLogDeleteRecords(__int64 a1, __int64 a2, unsigned __int64 a3, _DWORD *a4)
{
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // r8
  int v11; // eax
  unsigned int v12; // eax
  int updated; // [rsp+30h] [rbp-28h]
  int v15; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = a3;
  updated = 0;
  v15 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL);
  v8 = 6992LL;
  if ( a2 != *(_QWORD *)(v7 + 168) )
    v8 = 7064LL;
  v9 = v7 + v8;
  if ( a3 && a3 != *(_QWORD *)(v9 + 40) )
  {
    if ( a3 == -1LL
      || a3 == *(_QWORD *)(v9 + 56)
      || (updated = NtfsCorruptLogCountRecords(7064LL, a2, v9, a3, &v15), updated >= 0) )
    {
      updated = NtfsUpdateCorruptLogHeader(a1, a2, v9, (unsigned __int64)&v16 & -(__int64)(v15 != 0), v15);
      if ( updated < 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_23;
        v10 = 4395890LL;
        goto LABEL_10;
      }
      if ( a4 )
        *a4 = *(_DWORD *)(v7 + 6976);
      if ( !*(_DWORD *)(v9 + 32) )
      {
        v11 = *(_DWORD *)(v7 + 6836);
        if ( a2 == *(_QWORD *)(v7 + 168) )
          v12 = v11 & 0xFFFFFFF7;
        else
          v12 = v11 & 0xFFFFFFFD;
        *(_DWORD *)(v7 + 6836) = v12;
        if ( (v12 & 7) == 0 )
          *(_DWORD *)(v7 + 6836) = v12 & 0xFFFFFFEF;
        NtfsUpdateProjectedCorruptionState(a1, v7);
        NtfsSetVolumeInformationFlags(a1, v7, 0, 0, 0, 0LL);
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v10 = 4395877LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)updated, v10);
    }
  }
LABEL_23:
  if ( NtfsStatusDebugFlags && updated )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)updated, 4395933LL);
  return (unsigned int)updated;
}
