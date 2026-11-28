/*
 * XREFs of NtfsFormatMessage @ 0x1C020365C
 * Callers:
 *     NtfsBuildCorruptionDescriptionString @ 0x1C0201218 (NtfsBuildCorruptionDescriptionString.c)
 *     NtfsFsLimitationWorker @ 0x1C0234BF0 (NtfsFsLimitationWorker.c)
 * Callees:
 *     NtfsFormatMessageV @ 0x1C0203688 (NtfsFormatMessageV.c)
 */

__int64 NtfsFormatMessage(ULONG a1, WCHAR *a2, ULONG a3, ULONG *a4, ...)
{
  va_list v5; // [rsp+30h] [rbp-18h] BYREF
  va_list va; // [rsp+70h] [rbp+28h] BYREF

  va_start(va, a4);
  va_copy(v5, va);
  return NtfsFormatMessageV(a1, a2, a3, a4, &v5);
}
