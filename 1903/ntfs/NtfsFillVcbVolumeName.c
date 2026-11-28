/*
 * XREFs of NtfsFillVcbVolumeName @ 0x1C015F1E8
 * Callers:
 *     NtfsRepairGetVolumeId @ 0x1C015C1E8 (NtfsRepairGetVolumeId.c)
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsCorruptionWorker @ 0x1C01D8FF0 (NtfsCorruptionWorker.c)
 *     NtfsVolumeNameChangeWorker @ 0x1C020E920 (NtfsVolumeNameChangeWorker.c)
 *     NtfsResolveVolumeAndLogEventSpecial @ 0x1C0256F10 (NtfsResolveVolumeAndLogEventSpecial.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsFillVcbVolumeName(__int64 a1, __int64 a2, char a3)
{
  NTSTATUS v5; // ebx
  bool v6; // zf
  bool v7; // si
  __int64 v9; // rax
  _UNICODE_STRING DosName; // [rsp+20h] [rbp-38h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)&DosName.Length = 0LL;
  DosName.Buffer = 0LL;
  v5 = 0;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  v6 = (*(_DWORD *)(a2 + 4) & 0x10000000) == 0;
  UnicodeString.Buffer = 0LL;
  v7 = 1;
  if ( !v6 )
  {
    if ( !a1 || (v9 = *(_QWORD *)(a1 + 136), *(_BYTE *)(v9 + 24) != 13) || *(_BYTE *)(v9 + 25) != 1 )
      v7 = 0;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7808), 1u);
  if ( !*(_WORD *)(a2 + 7792) || a3 )
  {
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) && !v7 || KeAreAllApcsDisabled() )
      v5 = -1073741823;
    else
      v5 = IoVolumeDeviceToDosName(*(PVOID *)(a2 + 224), &DosName);
    if ( v5 >= 0 )
    {
      UnicodeString = *(_UNICODE_STRING *)(a2 + 7792);
      *(_UNICODE_STRING *)(a2 + 7792) = DosName;
      RtlFreeUnicodeString(&UnicodeString);
    }
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 7808));
  if ( NtfsStatusDebugFlags && v5 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, 3540067LL);
  return (unsigned int)v5;
}
