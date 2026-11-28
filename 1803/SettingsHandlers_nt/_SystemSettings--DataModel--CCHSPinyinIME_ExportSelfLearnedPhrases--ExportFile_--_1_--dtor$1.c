/*
 * XREFs of _SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::ExportFile_::_1_::dtor$1 @ 0x180049D97
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::ExportFile_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return std::unique_ptr<TaihangCore::DictUdx>::~unique_ptr<TaihangCore::DictUdx>(a2 + 40);
}
