/*
 * XREFs of ?StartsWithValidGZipHeader@InflateStream@@SA_NPEBX_K@Z @ 0x1800C726C
 * Callers:
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x1800C7630 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall InflateStream::StartsWithValidGZipHeader(unsigned __int8 *a1, unsigned __int64 a2)
{
  return a2 >= 0xA
      && *a1 == 31
      && a1[1] == 0x8B
      && a1[2] == 8
      && !a1[3]
      && !(a1[4] | ((a1[5] | ((a1[6] | (a1[7] << 8)) << 8)) << 8))
      && ((a1[8] - 4) & 0xFB) == 0
      && a1[9] == 0;
}
