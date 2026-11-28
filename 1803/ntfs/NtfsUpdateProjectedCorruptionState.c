/*
 * XREFs of NtfsUpdateProjectedCorruptionState @ 0x1C0158D10
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C0027AD4 (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0128180 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C01A50BC (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01A58B8 (NtfsCorruptLogPutRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C013DF44 (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C015FB24 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsComputeCorruptionActionState @ 0x1C01AA93C (NtfsComputeCorruptionActionState.c)
 */

void __fastcall NtfsUpdateProjectedCorruptionState(int a1, __int64 a2)
{
  char v3; // r15
  char v4; // r13
  struct _ERESOURCE *v5; // r12
  unsigned int v6; // edi
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // edx
  int v10; // r9d
  int v11; // r10d
  int v12; // esi
  int v13; // ecx
  int v14; // edx
  int v15; // edi
  int v16; // r11d
  int v17; // ebx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // r8d
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  unsigned int v26; // ebx
  int v28; // [rsp+98h] [rbp+20h]

  v3 = 0;
  v4 = 0;
  v5 = (struct _ERESOURCE *)(a2 + 6448);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6448)) )
  {
    ExAcquireResourceExclusiveLite(v5, 1u);
    v3 = 1;
  }
  v6 = *(_DWORD *)(a2 + 6560);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 || (*(_DWORD *)(a2 + 4) & 0x12000004) != 0x10000000 )
  {
    v7 = 0;
    goto LABEL_5;
  }
  v7 = *(_DWORD *)(a2 + 6556);
  v23 = *(_DWORD *)(a2 + 6552);
  if ( (v7 & 0xE) != 0 && (v23 & 0x1000) != 0 )
  {
    v24 = v7 & 0xFFFFFFF1;
    goto LABEL_36;
  }
  if ( (v23 & 0x8000) != 0 && (v7 & 8) != 0 )
  {
    v25 = v7 & 0xFFFFFFF7;
    if ( (v25 & 7) == 0 )
      v25 &= ~0x10u;
    v7 = v25 | 4;
    if ( (v7 & 7) != 0 )
      v7 |= 0x10u;
  }
  if ( (v23 & 0x4000) != 0 && (v7 & 4) != 0 )
  {
    v26 = v7 & 0xFFFFFFFB;
    if ( (v26 & 7) == 0 )
      v26 &= ~0x10u;
    v7 = v26 | 1;
    if ( (v7 & 7) != 0 )
      v7 |= 0x10u;
  }
  if ( (v23 & 0x2000) != 0 && (v7 & 2) != 0 )
  {
    v24 = v7 & 0xFFFFFFFD;
LABEL_36:
    if ( (v24 & 7) == 0 )
      v24 &= ~0x10u;
    v7 = v24 | 1;
    if ( (v7 & 7) != 0 )
      v7 |= 0x10u;
  }
LABEL_5:
  if ( v7 != v6 )
  {
    *(_DWORD *)(a2 + 6560) = v7;
    v8 = NtfsComputeCorruptionActionState(v7);
    if ( v8 != v11 )
    {
      *(_DWORD *)(a2 + 6564) = v8;
      if ( v10 == 1 && (v9 & 0x12000004) == 0x10000000 )
        NtfsSendVolumeCorruptionActionEvent(a1, a2);
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
    {
      v6 &= 0xFFFFFFFC;
      if ( (v6 & 7) == 0 )
        v6 &= ~0x10u;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x4000000) != 0 )
    {
      v7 &= 0xFFFFFFFC;
      if ( (v7 & 7) == 0 )
        v7 &= ~0x10u;
    }
    if ( v7 != v6 )
    {
      ExAcquireResourceExclusiveLite(&stru_1C0086F20, 1u);
      v4 = 1;
      v28 = dword_1C0086FA0;
      v12 = dword_1C0086F90 - ((v6 >> 2) & 1);
      v13 = dword_1C0086F94 - ((v6 >> 3) & 1);
      v14 = dword_1C0086F98 - ((v6 >> 4) & 1);
      dword_1C0086F88 = dword_1C0086F88 - (v6 & 1) + (v7 & 1);
      dword_1C0086F8C = ((v7 >> 1) & 1) + dword_1C0086F8C - ((v6 >> 1) & 1);
      v15 = (v7 >> 2) & 1;
      dword_1C0086F90 = v15 + v12;
      v16 = v13 + ((v7 >> 3) & 1);
      dword_1C0086F94 = v16;
      v17 = v14 + ((v7 >> 4) & 1);
      dword_1C0086F98 = v17;
      v18 = dword_1C0086F88 != 0;
      if ( dword_1C0086F8C )
        v18 = (unsigned int)v18 | 2;
      if ( v12 + v15 )
        v18 = (unsigned int)v18 | 4;
      if ( v16 )
        v18 = (unsigned int)v18 | 8;
      if ( v17 )
        v18 = (unsigned int)v18 | 0x10;
      if ( (_DWORD)v18 != dword_1C0086F9C )
      {
        dword_1C0086F9C = v18;
        v19 = NtfsComputeCorruptionActionState(v18);
        if ( v19 != v28 )
        {
          dword_1C0086FA0 = v19;
          if ( !dword_1C0086FB0 )
            NtfsSendGlobalCorruptionActionEvent(v21, v20, v22);
        }
      }
    }
  }
  if ( v4 )
    ExReleaseResourceLite(&stru_1C0086F20);
  if ( v3 )
    ExReleaseResourceLite(v5);
}
