/*
 * XREFs of ??1FileMap@TaihangCore@@QEAA@XZ @ 0x18025762C
 * Callers:
 *     _TaihangCore::DictUdx::LoadDataFromFile_::_1_::dtor$0 @ 0x1802551B1 (_TaihangCore--DictUdx--LoadDataFromFile_--_1_--dtor$0.c)
 *     _TaihangCore::UdxCreateFile_::_1_::dtor$0 @ 0x180255AAD (_TaihangCore--UdxCreateFile_--_1_--dtor$0.c)
 *     _TaihangCore::UdxSaveToDictFile_::_1_::dtor$0 @ 0x180255F1C (_TaihangCore--UdxSaveToDictFile_--_1_--dtor$0.c)
 * Callees:
 *     ?Close@FileMap@TaihangCore@@QEAAXXZ @ 0x18025764C (-Close@FileMap@TaihangCore@@QEAAXXZ.c)
 */

void __fastcall TaihangCore::FileMap::~FileMap(TaihangCore::FileMap *this)
{
  TaihangCore::FileMap::Close(this);
}
