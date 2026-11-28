/*
 * XREFs of NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01CCAF0
 * Callers:
 *     NtfsIterateMft @ 0x1C00ADD94 (NtfsIterateMft.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F5510 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F8F24 (NtfsSetAllocationInfo.c)
 * Callees:
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsIsFileStillValid @ 0x1C012DCE0 (NtfsIsFileStillValid.c)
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
  *(_DWORD *)(a1 + 16) &= ~4u;
}
