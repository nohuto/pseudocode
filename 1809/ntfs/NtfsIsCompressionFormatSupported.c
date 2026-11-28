/*
 * XREFs of NtfsIsCompressionFormatSupported @ 0x1C0007668
 * Callers:
 *     NtfsCommonRead @ 0x1C0007690 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsCompressionFormatSupported(__int64 a1)
{
  return (unsigned __int8)*(_WORD *)(a1 + 444) < 2u;
}
