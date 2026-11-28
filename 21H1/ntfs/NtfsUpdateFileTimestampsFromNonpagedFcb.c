/*
 * XREFs of NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00EF200
 * Callers:
 *     NtfsUpdateScbFromFileObject @ 0x1C0005DE0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsCommonRead @ 0x1C000CE60 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsQueryDirectory @ 0x1C00DE960 (NtfsQueryDirectory.c)
 *     NtfsCopyWriteA @ 0x1C00E44F0 (NtfsCopyWriteA.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C0105B60 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsSetAllocationInfo @ 0x1C010C88C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C010EDD0 (NtfsSetEndOfFileInfo.c)
 *     NtfsDeleteFile @ 0x1C01136F0 (NtfsDeleteFile.c)
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C012DBEC (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01430D0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0146224 (NtfsUpdateFcbTimestamps.c)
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
      if ( (dword_1C0096754 & 1) == 0 || (result & 6) != 0 || (result = *(unsigned int *)(a1 + 4), (result & 0x10) != 0) )
        *(_QWORD *)(a1 + 192) = v5;
    }
  }
  return result;
}
