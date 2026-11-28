/*
 * XREFs of NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012DC50
 * Callers:
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C001C430 (NtfsCommonRead.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0021130 (NtfsUpdateScbFromFileObject.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C00C3A38 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsCopyWriteA @ 0x1C00C3BA0 (NtfsCopyWriteA.c)
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F5510 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F8F24 (NtfsSetAllocationInfo.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01038BC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0106934 (NtfsUpdateFcbTimestamps.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateFileTimestampsFromNonpagedFcb(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int16 v3; // r8
  __int64 v4; // r9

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
      result = (unsigned int)dword_1C008F654;
      if ( (dword_1C008F654 & 1) == 0 || (v3 & 6) != 0 || (result = *(unsigned int *)(a1 + 4), (result & 0x10) != 0) )
        *(_QWORD *)(a1 + 192) = v4;
    }
  }
  return result;
}
