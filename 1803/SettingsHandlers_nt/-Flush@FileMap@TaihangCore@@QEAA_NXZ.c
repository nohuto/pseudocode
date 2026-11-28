/*
 * XREFs of ?Flush@FileMap@TaihangCore@@QEAA_NXZ @ 0x1802574C0
 * Callers:
 *     TaihangCore::UdxCreateFile @ 0x180255780 (TaihangCore--UdxCreateFile.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x180255B70 (TaihangCore--UdxSaveToDictFile.c)
 * Callees:
 *     <none>
 */

bool __fastcall TaihangCore::FileMap::Flush(LPCVOID *this)
{
  return FlushViewOfFile(this[2], *((int *)this + 6));
}
