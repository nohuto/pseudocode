/*
 * XREFs of NtfsLockUnlockSystemFilePages @ 0x1C00309E4
 * Callers:
 *     NtfsUpdateLockSystemFilePagesVolumeSetting @ 0x1C0044960 (NtfsUpdateLockSystemFilePagesVolumeSetting.c)
 *     NtfsCheckpointVolume @ 0x1C010A290 (NtfsCheckpointVolume.c)
 * Callees:
 *     NtfsUnlockSystemFilePages @ 0x1C0015F70 (NtfsUnlockSystemFilePages.c)
 *     NtfsLockSystemFilePages @ 0x1C002D584 (NtfsLockSystemFilePages.c)
 *     NtfsGetPhysicalMemorySize @ 0x1C0030B10 (NtfsGetPhysicalMemorySize.c)
 */

char __fastcall NtfsLockUnlockSystemFilePages(__int64 a1, __int64 a2, char a3)
{
  int v5; // edx
  char result; // al
  __int64 v8; // rcx
  bool v9; // al

  v5 = *(_DWORD *)(a2 + 4);
  result = v5 & 0x21;
  if ( (v5 & 0x8000821) != 1 || (v5 & 0x2000000) != 0 || (*(_DWORD *)(a2 + 24) & 0x1000) != 0 && !a3 )
    return result;
  v8 = a2 + 8272;
  if ( a3 )
  {
    ExAcquirePushLockExclusiveEx(v8, 0LL);
  }
  else
  {
    result = ExTryAcquirePushLockExclusiveEx(v8, 0LL);
    if ( !result )
      return result;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x1000) != 0 && !a3 )
    return ExReleasePushLockEx(a2 + 8272, 0LL);
  if ( (*(_DWORD *)(a2 + 24) & 0x1000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 24), 0x1000u);
  ExReleasePushLockEx(a2 + 8272, 0LL);
  if ( !dword_1C0096884 )
  {
    v9 = 0;
    goto LABEL_29;
  }
  if ( dword_1C0096884 != 1 )
  {
    if ( dword_1C0096884 != 2 )
    {
      if ( dword_1C0096884 == 3 )
        goto LABEL_12;
      goto LABEL_16;
    }
    v9 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x600100) != 0;
LABEL_29:
    if ( v9 )
      goto LABEL_12;
    goto LABEL_16;
  }
  if ( (unsigned __int64)NtfsGetPhysicalMemorySize() >= 0x1000000000LL )
  {
LABEL_12:
    if ( (*(_DWORD *)(a2 + 24) & 0x2000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 24), 0x2000u);
    return NtfsLockSystemFilePages(a1, *(_QWORD *)(a2 + 72));
  }
LABEL_16:
  if ( (*(_DWORD *)(a2 + 24) & 0x2000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 24), 0xFFFFDFFF);
  return NtfsUnlockSystemFilePages(a1, *(_QWORD **)(a2 + 72), 0, 3);
}
