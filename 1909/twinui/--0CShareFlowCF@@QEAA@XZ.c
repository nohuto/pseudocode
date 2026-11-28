/*
 * XREFs of ??0CShareFlowCF@@QEAA@XZ @ 0x1803A95CC
 * Callers:
 *     ??$MakeAndInitialize@VCShareFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803A93E8 (--$MakeAndInitialize@VCShareFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VCShareFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCShareFlowCF@@@Z @ 0x1803A9474 (--$MakeAndInitialize@VCShareFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCShareFlowCF@@@Z.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18006BF44 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     DllAddRef @ 0x180079330 (DllAddRef.c)
 */

CShareFlowCF *__fastcall CShareFlowCF::CShareFlowCF(CShareFlowCF *this)
{
  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  *(_QWORD *)this = &CShareFlowCF::`vftable';
  DllAddRef();
  return this;
}
