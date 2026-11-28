/*
 * XREFs of NtfsUntriggerProactiveScan @ 0x1C0204750
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0161850 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01FAF94 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsDecideCorruption @ 0x1C0200EBC (NtfsDecideCorruption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002F6FC (NtfsSetVolumeInformationFlags.c)
 */

__int64 __fastcall NtfsUntriggerProactiveScan(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  char v7; // si
  struct _ERESOURCE *v8; // r14
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  BOOL v12; // eax
  int v13; // ecx

  v6 = 0;
  v7 = 0;
  v8 = (struct _ERESOURCE *)(a2 + 6848);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6848)) )
  {
    ExAcquireResourceExclusiveLite(v8, 1u);
    v7 = 1;
  }
  if ( !a3 )
    goto LABEL_12;
  v9 = *(unsigned __int16 *)(a3 + 6);
  v10 = *(unsigned __int16 *)(a2 + 7110);
  v11 = v10 - v9;
  if ( (unsigned __int16)v9 >= (unsigned __int16)v10 )
    v11 = *(unsigned __int16 *)(a3 + 6) - v10;
  v12 = v11 <= 0x8000 ? (unsigned __int16)v9 < (unsigned __int16)v10 : (unsigned __int16)v9 > (unsigned __int16)v10;
  if ( !v12
    && ((_WORD)v9 != (_WORD)v10 || (*(_QWORD *)a3 & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(a2 + 7104) & 0xFFFFFFFFFFFFuLL)) )
  {
LABEL_12:
    if ( (*(_DWORD *)(a2 + 6956) & 4) != 0 )
    {
      v13 = *(_DWORD *)(a2 + 4);
      if ( (v13 & 0x8000823) == 1 && *(_QWORD *)(a2 + 192) )
      {
        if ( (v13 & 0x2000000) != 0 )
          v6 = -1073741662;
        else
          NtfsSetVolumeInformationFlags(a1, a2, 0x200u, 0, 0, 0LL);
      }
      else
      {
        v6 = (v13 & 0x20) != 0 ? -1073741431 : -1073741202;
      }
    }
  }
  if ( v7 )
    ExReleaseResourceLite(v8);
  return v6;
}
