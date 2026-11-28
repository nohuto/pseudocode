/*
 * XREFs of ??0CJumpViewExecuteHelperCF@@QEAA@XZ @ 0x180285F14
 * Callers:
 *     ??$MakeAndInitialize@VCJumpViewExecuteHelperCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180285D54 (--$MakeAndInitialize@VCJumpViewExecuteHelperCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??$MakeAndInitialize@VCJumpViewExecuteHelperCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCJumpViewExecuteHelperCF@@@Z @ 0x180285DE0 (--$MakeAndInitialize@VCJumpViewExecuteHelperCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCJumpVie.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180073994 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     DllAddRef @ 0x180082150 (DllAddRef.c)
 */

CJumpViewExecuteHelperCF *__fastcall CJumpViewExecuteHelperCF::CJumpViewExecuteHelperCF(CJumpViewExecuteHelperCF *this)
{
  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  *(_QWORD *)this = &CJumpViewExecuteHelperCF::`vftable';
  DllAddRef();
  return this;
}
