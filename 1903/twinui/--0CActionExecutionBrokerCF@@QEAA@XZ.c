/*
 * XREFs of ??0CActionExecutionBrokerCF@@QEAA@XZ @ 0x180117800
 * Callers:
 *     ??$MakeAndInitialize@VCActionExecutionBrokerCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801174C4 (--$MakeAndInitialize@VCActionExecutionBrokerCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??$MakeAndInitialize@VCActionExecutionBrokerCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBrokerCF@@@Z @ 0x180117550 (--$MakeAndInitialize@VCActionExecutionBrokerCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionE.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180022B04 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     DllAddRef @ 0x180035490 (DllAddRef.c)
 */

void __fastcall CActionExecutionBrokerCF::CActionExecutionBrokerCF(CActionExecutionBrokerCF *this)
{
  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(this);
  this->__vftable = (CActionExecutionBrokerCF_vtbl *)CActionExecutionBrokerCF::`vftable';
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&this->_gpExecBroker);
  DllAddRef();
}
