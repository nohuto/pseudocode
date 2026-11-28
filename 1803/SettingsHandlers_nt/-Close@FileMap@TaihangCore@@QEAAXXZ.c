/*
 * XREFs of ?Close@FileMap@TaihangCore@@QEAAXXZ @ 0x1802573D4
 * Callers:
 *     ?LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z @ 0x180254E70 (-LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z.c)
 *     TaihangCore::UdxCreateFile @ 0x180255780 (TaihangCore--UdxCreateFile.c)
 *     TaihangCore::UdxOpenDictFile @ 0x180255A60 (TaihangCore--UdxOpenDictFile.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x180255B70 (TaihangCore--UdxSaveToDictFile.c)
 *     ??1FileMap@TaihangCore@@QEAA@XZ @ 0x1802573BC (--1FileMap@TaihangCore@@QEAA@XZ.c)
 *     ?OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z @ 0x1802574DC (-OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z.c)
 * Callees:
 *     ?DisableMapping@FileMap@TaihangCore@@AEAA_NXZ @ 0x1802573FC (-DisableMapping@FileMap@TaihangCore@@AEAA_NXZ.c)
 */

void __fastcall TaihangCore::FileMap::Close(TaihangCore::FileMap *this)
{
  TaihangCore::FileMap::DisableMapping(this);
  if ( *(_QWORD *)this != -1LL )
    CloseHandle(*(HANDLE *)this);
  *(_QWORD *)this = -1LL;
}
