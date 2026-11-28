/*
 * XREFs of NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01CD9B0
 * Callers:
 *     NtfsIterateMft @ 0x1C00AD890 (NtfsIterateMft.c)
 *     NtfsSetAllocationInfo @ 0x1C00E2854 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00E4CA0 (NtfsSetEndOfFileInfo.c)
 * Callees:
 *     NtfsUpdateStandardInformation @ 0x1C00EE860 (NtfsUpdateStandardInformation.c)
 *     NtfsIsFileStillValid @ 0x1C011B4C0 (NtfsIsFileStillValid.c)
 */

void __fastcall NtfsUpdateStandardInformationForExclusiveFcbs(__int64 a1)
{
  _QWORD *v1; // rsi
  _QWORD *i; // rbx

  v1 = (_QWORD *)(a1 + 144);
  for ( i = *(_QWORD **)(a1 + 144); i != v1; i = (_QWORD *)*i )
  {
    if ( (*((_DWORD *)i - 19) & 0x10) != 0 && NtfsIsFileStillValid((__int64)(i - 10)) )
      NtfsUpdateStandardInformation(a1, (__int64)(i - 10), 0LL);
  }
  *(_DWORD *)(a1 + 12) &= ~4u;
}
