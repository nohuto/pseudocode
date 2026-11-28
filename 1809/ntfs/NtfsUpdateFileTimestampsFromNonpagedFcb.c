/*
 * XREFs of NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00FE134
 * Callers:
 *     NtfsCommonRead @ 0x1C0007690 (NtfsCommonRead.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0017AC0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsCopyWriteA @ 0x1C00CE930 (NtfsCopyWriteA.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1C00E550C (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00EDD7C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C011A564 (NtfsUpdateFcbTimestamps.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0123450 (NtfsUpdateFileTimestampsForModification.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateFileTimestampsFromNonpagedFcb(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int16 v3; // r8
  __int64 v4; // rdx

  result = *(_QWORD *)(a1 + 104);
  v3 = *(_WORD *)(result + 4);
  if ( (v3 & 7) != 0 )
  {
    if ( a2 )
    {
      v4 = *a2;
    }
    else
    {
      v4 = MEMORY[0xFFFFF78000000014];
      result = *(_QWORD *)(a1 + 104);
    }
    result = *(unsigned __int16 *)(result + 4);
    if ( (result & 7) != 0 )
    {
      result = *(_QWORD *)(a1 + 104);
      _InterlockedAnd16((volatile signed __int16 *)(result + 4), 0xFFF8u);
    }
    if ( (v3 & 2) != 0 )
      *(_QWORD *)(a1 + 136) = v4;
    if ( (v3 & 4) != 0 )
      *(_QWORD *)(a1 + 144) = v4;
    if ( (v3 & 1) != 0 )
    {
      result = (unsigned int)dword_1C009075C;
      if ( (dword_1C009075C & 1) == 0 || (v3 & 6) != 0 || (result = *(unsigned int *)(a1 + 4), (result & 0x10) != 0) )
        *(_QWORD *)(a1 + 192) = v4;
    }
  }
  return result;
}
