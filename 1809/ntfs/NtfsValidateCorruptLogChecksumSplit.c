/*
 * XREFs of NtfsValidateCorruptLogChecksumSplit @ 0x1C002C828
 * Callers:
 *     NtfsValidateCorruptLogChecksum @ 0x1C01573F8 (NtfsValidateCorruptLogChecksum.c)
 *     NtfsCorruptLogReadRecord @ 0x1C01C131C (NtfsCorruptLogReadRecord.c)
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
