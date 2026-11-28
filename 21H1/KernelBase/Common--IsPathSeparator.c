/*
 * XREFs of Common::IsPathSeparator @ 0x180039F54
 * Callers:
 *     ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z @ 0x1800394EC (-AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBufferBuilder@2@PEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Common::IsPathSeparator(__int16 a1)
{
  return a1 == 92 || a1 == 47;
}
