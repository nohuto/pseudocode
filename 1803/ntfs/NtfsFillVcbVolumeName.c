/*
 * XREFs of NtfsFillVcbVolumeName @ 0x1C0141228
 * Callers:
 *     NtfsRepairGetVolumeId @ 0x1C013E654 (NtfsRepairGetVolumeId.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsCorruptionWorker @ 0x1C01AA9C0 (NtfsCorruptionWorker.c)
 *     NtfsVolumeNameChangeWorker @ 0x1C01DA660 (NtfsVolumeNameChangeWorker.c)
 *     NtfsResolveVolumeAndLogEventSpecial @ 0x1C0221FC0 (NtfsResolveVolumeAndLogEventSpecial.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsFillVcbVolumeName(__int64 a1, __int64 a2, char a3)
{
  NTSTATUS v5; // ebx
  bool v6; // si
  __int64 v8; // rax
  _UNICODE_STRING DosName; // [rsp+20h] [rbp-38h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  v6 = 1;
  if ( (*(_DWORD *)(a2 + 4) & 0x10000000) != 0 )
  {
    if ( !a1 || (v8 = *(_QWORD *)(a1 + 104), *(_BYTE *)(v8 + 28) != 13) || *(_BYTE *)(v8 + 29) != 1 )
      v6 = 0;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7528), 1u);
  if ( !*(_WORD *)(a2 + 7512) || a3 )
  {
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2152)) && !v6 || KeAreAllApcsDisabled() )
      v5 = -1073741823;
    else
      v5 = IoVolumeDeviceToDosName(*(PVOID *)(a2 + 216), &DosName);
    if ( v5 >= 0 )
    {
      UnicodeString = *(_UNICODE_STRING *)(a2 + 7512);
      *(_UNICODE_STRING *)(a2 + 7512) = DosName;
      RtlFreeUnicodeString(&UnicodeString);
    }
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 7528));
  if ( NtfsStatusDebugFlags && v5 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, 3540067LL);
  return (unsigned int)v5;
}
