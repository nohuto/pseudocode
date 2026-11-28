/*
 * XREFs of ?Flush@FileMap@TaihangCore@@QEAA_NXZ @ 0x180257768
 * Callers:
 *     TaihangCore::UdxCreateFile @ 0x180255950 (TaihangCore--UdxCreateFile.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x180255D68 (TaihangCore--UdxSaveToDictFile.c)
 * Callees:
 *     <none>
 */

bool __fastcall TaihangCore::FileMap::Flush(LPCVOID *this)
{
  return FlushViewOfFile(this[2], *((int *)this + 6));
}
