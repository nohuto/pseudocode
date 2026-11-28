/*
 * XREFs of ??0CCortanaExperienceFlowCF@@QEAA@XZ @ 0x1802F1C64
 * Callers:
 *     ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802F1B4C (--$MakeAndInitialize@VCCortanaExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCortanaExperienceFlowCF@@@Z @ 0x1802F1BD4 (--$MakeAndInitialize@VCCortanaExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCortana.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18001A4E8 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     DllAddRef @ 0x18009A310 (DllAddRef.c)
 */

CCortanaExperienceFlowCF *__fastcall CCortanaExperienceFlowCF::CCortanaExperienceFlowCF(CCortanaExperienceFlowCF *this)
{
  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  *(_QWORD *)this = &CCortanaExperienceFlowCF::`vftable';
  DllAddRef();
  return this;
}
