/*
 * XREFs of ??0CJumpViewExecuteHelperCF@@QEAA@XZ @ 0x1802169F8
 * Callers:
 *     ??$MakeAndInitialize@VCJumpViewExecuteHelperCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180216850 (--$MakeAndInitialize@VCJumpViewExecuteHelperCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??$MakeAndInitialize@VCJumpViewExecuteHelperCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCJumpViewExecuteHelperCF@@@Z @ 0x1802168D8 (--$MakeAndInitialize@VCJumpViewExecuteHelperCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCJumpVie.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18001A4E8 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     DllAddRef @ 0x18009A310 (DllAddRef.c)
 */

CJumpViewExecuteHelperCF *__fastcall CJumpViewExecuteHelperCF::CJumpViewExecuteHelperCF(CJumpViewExecuteHelperCF *this)
{
  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>((__int64)this);
  *(_QWORD *)this = &CJumpViewExecuteHelperCF::`vftable';
  DllAddRef();
  return this;
}
