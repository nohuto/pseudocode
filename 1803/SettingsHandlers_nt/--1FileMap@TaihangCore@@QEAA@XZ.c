/*
 * XREFs of ??1FileMap@TaihangCore@@QEAA@XZ @ 0x1802573BC
 * Callers:
 *     _TaihangCore::DictUdx::LoadDataFromFile_::_1_::dtor$0 @ 0x18025505C (_TaihangCore--DictUdx--LoadDataFromFile_--_1_--dtor$0.c)
 *     _TaihangCore::UdxCreateFile_::_1_::dtor$0 @ 0x1802558D1 (_TaihangCore--UdxCreateFile_--_1_--dtor$0.c)
 *     _TaihangCore::UdxSaveToDictFile_::_1_::dtor$0 @ 0x180255D50 (_TaihangCore--UdxSaveToDictFile_--_1_--dtor$0.c)
 * Callees:
 *     ?Close@FileMap@TaihangCore@@QEAAXXZ @ 0x1802573D4 (-Close@FileMap@TaihangCore@@QEAAXXZ.c)
 */

void __fastcall TaihangCore::FileMap::~FileMap(TaihangCore::FileMap *this)
{
  TaihangCore::FileMap::Close(this);
}
