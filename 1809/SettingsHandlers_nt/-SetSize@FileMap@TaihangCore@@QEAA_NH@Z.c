/*
 * XREFs of ?SetSize@FileMap@TaihangCore@@QEAA_NH@Z @ 0x1802578B8
 * Callers:
 *     TaihangCore::UdxCreateFile @ 0x180255950 (TaihangCore--UdxCreateFile.c)
 *     TaihangCore::UdxSaveToDictFile @ 0x180255D68 (TaihangCore--UdxSaveToDictFile.c)
 * Callees:
 *     ?DisableMapping@FileMap@TaihangCore@@AEAA_NXZ @ 0x180257680 (-DisableMapping@FileMap@TaihangCore@@AEAA_NXZ.c)
 *     ?EnableMapping@FileMap@TaihangCore@@AEAA_NXZ @ 0x1802576DC (-EnableMapping@FileMap@TaihangCore@@AEAA_NXZ.c)
 */

bool __fastcall TaihangCore::FileMap::SetSize(TaihangCore::FileMap *this, LONG lDistanceToMove)
{
  TaihangCore::FileMap::DisableMapping(this);
  if ( SetFilePointer(*(HANDLE *)this, lDistanceToMove, 0LL, 0) != -1 && SetEndOfFile(*(HANDLE *)this) )
    return TaihangCore::FileMap::EnableMapping(this);
  TaihangCore::FileMap::EnableMapping(this);
  return 0;
}
