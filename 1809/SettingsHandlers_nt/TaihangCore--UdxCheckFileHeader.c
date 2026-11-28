/*
 * XREFs of TaihangCore::UdxCheckFileHeader @ 0x180255920
 * Callers:
 *     ?IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ @ 0x180254F88 (-IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ.c)
 *     TaihangCore::UdxOpenDictFile @ 0x180255C38 (TaihangCore--UdxOpenDictFile.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x180255D68 (TaihangCore--UdxSaveToDictFile.c)
 * Callees:
 *     <none>
 */

bool __fastcall TaihangCore::UdxCheckFileHeader(_DWORD *a1)
{
  return *a1 == -2121749931 && a1[1] == 6291458 && a1[3] <= 0x4E20u && a1[4] <= 0x800u;
}
