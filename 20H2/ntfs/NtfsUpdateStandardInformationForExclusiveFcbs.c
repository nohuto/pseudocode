/*
 * XREFs of NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01F4AB8
 * Callers:
 *     NtfsIterateMft @ 0x1C00CCD38 (NtfsIterateMft.c)
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 *     NtfsSetAllocationInfo @ 0x1C012320C (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0125890 (NtfsSetEndOfFileInfo.c)
 * Callees:
 *     NtfsIsFileStillValid @ 0x1C00EE920 (NtfsIsFileStillValid.c)
 *     NtfsUpdateStandardInformation @ 0x1C01272E0 (NtfsUpdateStandardInformation.c)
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
