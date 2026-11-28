/*
 * XREFs of ??0CTemplateDownloadTask@@QEAA@XZ @ 0x1801B93BC
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloadTask@@$$QEAPEAVCConnectedSearchTransport@@$$QEAI$$QEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x1801B8F30 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUICo.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18005FAE0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CTemplateDownloadTask::CTemplateDownloadTask(CTemplateDownloadTask *this)
{
  wchar_t *v2; // rdx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(this);
  this->__vftable = (CTemplateDownloadTask_vtbl *)CTemplateDownloadTask::`vftable';
  this->_sprgTemplates._parray = 0LL;
  this->_sprgTemplates._celem = 0LL;
  this->_sprgTemplates._parrayT = 0LL;
  this->_sprgTemplates._celemCapacity = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&this->_shCompleted);
  this->_spszImpressionGuid._pszStringData = v2;
  this->_spszImpressionGuid._cchStringData = (unsigned __int64)v2;
  this->_spszImpressionGuid._cchStringDataCapacity = (unsigned __int64)v2;
  this->_spTransport.ptr_ = (CConnectedSearchTransport *)v2;
  this->_spLogger.ptr_ = (IConnectedSearchLogger *)v2;
}
