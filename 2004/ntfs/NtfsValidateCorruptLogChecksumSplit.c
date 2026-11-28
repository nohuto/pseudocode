/*
 * XREFs of NtfsValidateCorruptLogChecksumSplit @ 0x1C002F2D0
 * Callers:
 *     NtfsValidateCorruptLogChecksum @ 0x1C01856B4 (NtfsValidateCorruptLogChecksum.c)
 *     NtfsCorruptLogReadRecord @ 0x1C01FB68C (NtfsCorruptLogReadRecord.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsValidateCorruptLogChecksumSplit(PUCHAR Buffer, ULONG Length, _DWORD *a3, int a4, int a5)
{
  if ( a5 )
  {
    if ( a5 == 2 && a4 == 4 )
      return RtlComputeCrc32(0, Buffer, Length) == *a3;
    return 0;
  }
  return !a4;
}
