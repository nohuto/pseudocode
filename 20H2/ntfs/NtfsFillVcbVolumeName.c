/*
 * XREFs of NtfsFillVcbVolumeName @ 0x1C01579C8
 * Callers:
 *     NtfsRepairGetVolumeId @ 0x1C01578F4 (NtfsRepairGetVolumeId.c)
 *     NtfsMountVolume @ 0x1C01886C0 (NtfsMountVolume.c)
 *     NtfsCorruptionWorker @ 0x1C0201D90 (NtfsCorruptionWorker.c)
 *     NtfsVolumeNameChangeWorker @ 0x1C02367F0 (NtfsVolumeNameChangeWorker.c)
 *     NtfsResolveVolumeAndLogEventSpecial @ 0x1C02824B0 (NtfsResolveVolumeAndLogEventSpecial.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsFillVcbVolumeName(__int64 a1, __int64 a2, char a3)
{
  bool v3; // zf
  unsigned __int32 v6; // ebx
  bool v7; // si
  _UNICODE_STRING *p_UnicodeString; // rcx
  __int64 v10; // rax
  _UNICODE_STRING DosName; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-18h] BYREF

  v3 = (*(_DWORD *)(a2 + 4) & 0x10000000) == 0;
  v6 = 0;
  DosName = 0LL;
  UnicodeString = 0LL;
  v7 = 1;
  if ( !v3 )
  {
    if ( !a1 || (v10 = *(_QWORD *)(a1 + 136), *(_BYTE *)(v10 + 28) != 13) || *(_BYTE *)(v10 + 29) != 1 )
      v7 = 0;
  }
  if ( !*(_WORD *)(a2 + 7912) || a3 )
  {
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2168)) && !v7 || KeAreAllApcsDisabled() )
      v6 = -1073741823;
    else
      v6 = IoVolumeDeviceToDosName(*(PVOID *)(a2 + 224), &DosName);
    if ( (v6 & 0x80000000) == 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7928), 1u);
      if ( !*(_WORD *)(a2 + 7912) || a3 )
      {
        p_UnicodeString = &UnicodeString;
        UnicodeString = *(_UNICODE_STRING *)(a2 + 7912);
        *(_UNICODE_STRING *)(a2 + 7912) = DosName;
      }
      else
      {
        p_UnicodeString = &DosName;
      }
      RtlFreeUnicodeString(p_UnicodeString);
      ExReleaseResourceLite((PERESOURCE)(a2 + 7928));
    }
  }
  if ( NtfsStatusDebugFlags
    && v6
    && v6 != 294
    && v6 - 298 > 1
    && v6 < 0xFFFFFFED
    && v6 != -1073741608
    && v6 != -1073741802
    && v6 + 2147483643 > 1
    && v6 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v6, 3540125LL);
  }
  return v6;
}
