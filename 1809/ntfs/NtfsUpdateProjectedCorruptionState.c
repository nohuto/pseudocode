/*
 * XREFs of NtfsUpdateProjectedCorruptionState @ 0x1C017146C
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C002D7F4 (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0137AB0 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C01C07EC (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01C1024 (NtfsCorruptLogPutRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x1C016024C (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsSendGlobalCorruptionActionEvent @ 0x1C017CDD0 (NtfsSendGlobalCorruptionActionEvent.c)
 *     NtfsComputeCorruptionActionState @ 0x1C01C68FC (NtfsComputeCorruptionActionState.c)
 */

void __fastcall NtfsUpdateProjectedCorruptionState(int a1, __int64 a2)
{
  char v3; // r15
  char v4; // r13
  struct _ERESOURCE *v5; // r12
  unsigned int v6; // edi
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // edx
  int v13; // r8d
  int v14; // r9d
  int v15; // esi
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // r8
  int v20; // edi
  int v21; // r11d
  int v22; // ebx
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  int v26; // eax
  unsigned int v27; // ebx
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  __int16 v30; // [rsp+20h] [rbp-58h]
  __int64 v31; // [rsp+20h] [rbp-58h]
  int v33; // [rsp+90h] [rbp+18h]

  v3 = 0;
  v4 = 0;
  v30 = 0;
  v5 = (struct _ERESOURCE *)(a2 + 6728);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6728)) )
  {
    ExAcquireResourceExclusiveLite(v5, 1u);
    v3 = 1;
    HIBYTE(v30) = 1;
  }
  v6 = *(_DWORD *)(a2 + 6840);
  v7 = *(unsigned int *)(a2 + 6844);
  v8 = *(unsigned int *)(a2 + 4);
  v9 = *(_DWORD *)(a2 + 4) & 0x8000823;
  if ( (_DWORD)v9 != 1 || (v8 & 0x12000004) != 0x10000000 )
  {
    v10 = 0;
    goto LABEL_5;
  }
  v10 = *(_DWORD *)(a2 + 6836);
  v26 = *(_DWORD *)(a2 + 6832);
  if ( (v26 & 0x1000) != 0 && (v10 & 0xE) != 0 )
  {
    v27 = v10 & 0xFFFFFFF1;
    goto LABEL_37;
  }
  if ( (v26 & 0x8000) != 0 && (v10 & 8) != 0 )
  {
    v28 = v10 & 0xFFFFFFF7;
    if ( (v28 & 7) == 0 )
      v28 &= ~0x10u;
    v10 = v28 | 4;
    if ( (v10 & 7) != 0 )
      v10 |= 0x10u;
  }
  if ( (v26 & 0x4000) != 0 && (v10 & 4) != 0 )
  {
    v29 = v10 & 0xFFFFFFFB;
    if ( (v29 & 7) == 0 )
      v29 &= ~0x10u;
    v10 = v29 | 1;
    if ( (v10 & 7) != 0 )
      v10 |= 0x10u;
  }
  if ( (v26 & 0x2000) != 0 && (v10 & 2) != 0 )
  {
    v27 = v10 & 0xFFFFFFFD;
LABEL_37:
    if ( (v27 & 7) == 0 )
      v27 &= ~0x10u;
    v10 = v27 | 1;
    if ( (v10 & 7) != 0 )
      v10 |= 0x10u;
  }
LABEL_5:
  if ( v10 != v6 )
  {
    *(_DWORD *)(a2 + 6840) = v10;
    v11 = NtfsComputeCorruptionActionState(v10, v8, v9, v7, v30);
    if ( v11 != v14 )
    {
      *(_DWORD *)(a2 + 6844) = v11;
      if ( v13 == 1 && (v12 & 0x12000004) == 0x10000000 )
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
      v10 &= 0xFFFFFFFC;
      if ( (v10 & 7) == 0 )
        v10 &= ~0x10u;
    }
    if ( v10 != v6 )
    {
      ExAcquireResourceExclusiveLite(&stru_1C0090060, 1u);
      LOBYTE(v31) = 1;
      v33 = dword_1C00900E0;
      v15 = dword_1C00900D0 - ((v6 >> 2) & 1);
      v16 = dword_1C00900D4 - ((v6 >> 3) & 1);
      v17 = dword_1C00900D8 - ((v6 >> 4) & 1);
      v18 = dword_1C00900C8 - (v6 & 1) + (v10 & 1);
      dword_1C00900C8 = v18;
      v19 = (v10 >> 1) & 1;
      dword_1C00900CC = dword_1C00900CC - ((v6 >> 1) & 1) + v19;
      v20 = (v10 >> 2) & 1;
      dword_1C00900D0 = v20 + v15;
      v21 = v16 + ((v10 >> 3) & 1);
      dword_1C00900D4 = v21;
      v22 = v17 + ((v10 >> 4) & 1);
      dword_1C00900D8 = v22;
      v23 = (_DWORD)v18 != 0;
      if ( dword_1C00900CC )
        v23 = (unsigned int)v23 | 2;
      if ( v15 + v20 )
        v23 = (unsigned int)v23 | 4;
      if ( v21 )
        v23 = (unsigned int)v23 | 8;
      if ( v22 )
        v23 = (unsigned int)v23 | 0x10;
      if ( (_DWORD)v23 != dword_1C00900DC )
      {
        dword_1C00900DC = v23;
        v24 = NtfsComputeCorruptionActionState(v23, v17, v19, v18, v31);
        if ( v24 != v33 )
        {
          dword_1C00900E0 = v24;
          if ( !dword_1C00900F0 )
            NtfsSendGlobalCorruptionActionEvent(v25);
        }
      }
      v4 = v31;
    }
  }
  if ( v4 )
    ExReleaseResourceLite(&stru_1C0090060);
  if ( v3 )
    ExReleaseResourceLite(v5);
}
