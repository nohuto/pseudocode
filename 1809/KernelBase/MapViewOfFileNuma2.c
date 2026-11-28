/*
 * XREFs of MapViewOfFileNuma2 @ 0x180001D20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

PVOID __cdecl MapViewOfFileNuma2(
        HANDLE FileMappingHandle,
        HANDLE ProcessHandle,
        ULONG64 Offset,
        PVOID BaseAddress,
        SIZE_T ViewSize,
        ULONG AllocationType,
        ULONG PageProtection,
        ULONG PreferredNode)
{
  ULONG v8; // eax
  NTSTATUS v9; // eax
  LARGE_INTEGER SectionOffset; // [rsp+50h] [rbp-18h] BYREF
  PVOID BaseAddressa; // [rsp+88h] [rbp+20h] BYREF

  BaseAddressa = BaseAddress;
  if ( (AllocationType & 0xDF6FDFFF) != 0 )
    goto LABEL_9;
  if ( PreferredNode != -1 )
  {
    if ( PreferredNode < 0x40 )
    {
      v8 = PreferredNode + 1;
      goto LABEL_4;
    }
LABEL_9:
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v8 = 0;
LABEL_4:
  SectionOffset.QuadPart = Offset;
  v9 = NtMapViewOfSection(
         FileMappingHandle,
         ProcessHandle,
         &BaseAddressa,
         0LL,
         0LL,
         &SectionOffset,
         &ViewSize,
         ViewShare,
         v8 | AllocationType,
         PageProtection);
  if ( v9 >= 0 )
    return BaseAddressa;
  BaseSetLastNTError((unsigned int)v9);
  return 0LL;
}
