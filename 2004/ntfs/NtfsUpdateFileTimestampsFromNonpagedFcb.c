/*
 * XREFs of NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00EE300
 * Callers:
 *     NtfsUpdateScbFromFileObject @ 0x1C0005C80 (NtfsUpdateScbFromFileObject.c)
 *     NtfsCommonRead @ 0x1C001A4A0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0024200 (NtfsCommonWrite.c)
 *     NtfsQueryDirectory @ 0x1C00DDE20 (NtfsQueryDirectory.c)
 *     NtfsCopyWriteA @ 0x1C00E39B0 (NtfsCopyWriteA.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C011A888 (NtfsUpdateFcbTimestamps.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C011BBF0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C0135450 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsSetAllocationInfo @ 0x1C013C4EC (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C013EA30 (NtfsSetEndOfFileInfo.c)
 *     NtfsDeleteFile @ 0x1C0143420 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C015DB30 (NtfsUpdateFileTimestampsForModification.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateFileTimestampsFromNonpagedFcb(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // r9

  v3 = *(_QWORD *)(a1 + 104);
  result = *(unsigned __int16 *)(v3 + 4);
  if ( (result & 7) != 0 )
  {
    if ( a2 )
    {
      v5 = *a2;
    }
    else
    {
      v5 = MEMORY[0xFFFFF78000000014];
      v3 = *(_QWORD *)(a1 + 104);
    }
    if ( (*(_WORD *)(v3 + 4) & 7) != 0 )
      _InterlockedAnd16((volatile signed __int16 *)(*(_QWORD *)(a1 + 104) + 4LL), 0xFFF8u);
    if ( (result & 2) != 0 )
      *(_QWORD *)(a1 + 136) = v5;
    if ( (result & 4) != 0 )
      *(_QWORD *)(a1 + 144) = v5;
    if ( (result & 1) != 0 )
    {
      if ( (dword_1C0095754 & 1) == 0 || (result & 6) != 0 || (result = *(unsigned int *)(a1 + 4), (result & 0x10) != 0) )
        *(_QWORD *)(a1 + 192) = v5;
    }
  }
  return result;
}
