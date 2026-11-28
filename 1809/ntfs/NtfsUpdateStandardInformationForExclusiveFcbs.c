/*
 * XREFs of NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01B9F44
 * Callers:
 *     NtfsSetEndOfFileInfo @ 0x1C00DC890 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00E06D4 (NtfsSetAllocationInfo.c)
 * Callees:
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsIsFileStillValid @ 0x1C00FE1C0 (NtfsIsFileStillValid.c)
 */

void __fastcall NtfsUpdateStandardInformationForExclusiveFcbs(__int64 a1)
{
  _QWORD *v1; // rsi
  _QWORD *i; // rbx

  v1 = (_QWORD *)(a1 + 112);
  for ( i = *(_QWORD **)(a1 + 112); i != v1; i = (_QWORD *)*i )
  {
    if ( (*((_DWORD *)i - 19) & 0x10) != 0 && NtfsIsFileStillValid((__int64)(i - 10)) )
      NtfsUpdateStandardInformation(a1, (__int64)(i - 10), 0LL);
  }
  *(_DWORD *)(a1 + 12) &= ~4u;
}
