/*
 * XREFs of Common::IsPathSeparator @ 0x18003E044
 * Callers:
 *     ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z @ 0x18003D5D0 (-AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Common::IsPathSeparator(__int16 a1)
{
  return a1 == 92 || a1 == 47;
}
