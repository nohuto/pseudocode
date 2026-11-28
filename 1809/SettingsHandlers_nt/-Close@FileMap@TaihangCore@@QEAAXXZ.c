/*
 * XREFs of ?Close@FileMap@TaihangCore@@QEAAXXZ @ 0x18025764C
 * Callers:
 *     ?LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z @ 0x180255008 (-LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z.c)
 *     TaihangCore::UdxCreateFile @ 0x180255950 (TaihangCore--UdxCreateFile.c)
 *     TaihangCore::UdxOpenDictFile @ 0x180255C38 (TaihangCore--UdxOpenDictFile.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x180255D68 (TaihangCore--UdxSaveToDictFile.c)
 *     ??1FileMap@TaihangCore@@QEAA@XZ @ 0x18025762C (--1FileMap@TaihangCore@@QEAA@XZ.c)
 *     ?OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z @ 0x180257790 (-OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z.c)
 * Callees:
 *     ?DisableMapping@FileMap@TaihangCore@@AEAA_NXZ @ 0x180257680 (-DisableMapping@FileMap@TaihangCore@@AEAA_NXZ.c)
 */

void __fastcall TaihangCore::FileMap::Close(TaihangCore::FileMap *this)
{
  TaihangCore::FileMap::DisableMapping(this);
  if ( *(_QWORD *)this != -1LL )
    CloseHandle(*(HANDLE *)this);
  *(_QWORD *)this = -1LL;
}
