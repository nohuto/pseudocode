/*
 * XREFs of ??1?$unique_ptr@VDictUdx@TaihangCore@@U?$default_delete@VDictUdx@TaihangCore@@@std@@@std@@QEAA@XZ @ 0x1801309CC
 * Callers:
 *     _SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::ExportFile_::_1_::dtor$1 @ 0x18004F5F0 (_SystemSettings--DataModel--CCHSPinyinIME_ExportSelfLearnedPhrases--ExportFile_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_ExportSelfLearnedPhrases::ExportFile_::_1_::dtor$4 @ 0x18004F608 (_SystemSettings--DataModel--CCHSPinyinIME_ExportSelfLearnedPhrases--ExportFile_--_1_--dtor$4.c)
 *     _DeleteCHSBetaHistory_::_1_::dtor$1 @ 0x18005446D (_DeleteCHSBetaHistory_--_1_--dtor$1.c)
 *     ?HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x18014AFB0 (-HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageIt.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::HandleFile_::_1_::dtor$1 @ 0x18014B69A (_SystemSettings--DataModel--CCHSPinyinIME_ImportSelfLearnedPhrases--HandleFile_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::HandleFile_::_1_::dtor$6 @ 0x18014B6CA (_SystemSettings--DataModel--CCHSPinyinIME_ImportSelfLearnedPhrases--HandleFile_--_1_--dtor$6.c)
 *     _DeleteCHSHistory_::_1_::dtor$1 @ 0x180164CF2 (_DeleteCHSHistory_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::unique_ptr<TaihangCore::DictUdx>::~unique_ptr<TaihangCore::DictUdx>(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 120LL))(v1, 1LL);
  return result;
}
