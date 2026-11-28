/*
 * XREFs of NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C019EB60
 * Callers:
 *     NtfsSetAllocationInfo @ 0x1C00BD950 (NtfsSetAllocationInfo.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsIsFileStillValid @ 0x1C011A0E8 (NtfsIsFileStillValid.c)
 */

void __fastcall NtfsUpdateStandardInformationForExclusiveFcbs(__int64 a1)
{
  _QWORD *v1; // rsi
  _QWORD *i; // rbx
  __int64 v4; // rcx

  v1 = (_QWORD *)(a1 + 112);
  for ( i = *(_QWORD **)(a1 + 112); i != v1; i = (_QWORD *)*i )
  {
    if ( (*((_DWORD *)i - 17) & 0x10) != 0 && NtfsIsFileStillValid((__int64)(i - 9)) )
      NtfsUpdateStandardInformation(a1, v4, 0LL);
  }
  *(_DWORD *)(a1 + 16) &= ~1u;
}
