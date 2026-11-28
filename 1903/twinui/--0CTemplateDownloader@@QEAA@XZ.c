/*
 * XREFs of ??0CTemplateDownloader@@QEAA@XZ @ 0x1801B9414
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloader@@$$QEAPEAVCConnectedSearchTransport@@@Z @ 0x1801A5BAC (--$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Micros.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18005FAE0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CTemplateDownloader::CTemplateDownloader(CTemplateDownloader *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(this);
  this->__vftable = (CTemplateDownloader_vtbl *)CTemplateDownloader::`vftable';
  this->_cLocalTemplates = 0LL;
  this->_nLastTaskCookie = 0;
  this->_spTransport.ptr_ = 0LL;
  this->_spLogger.ptr_ = 0LL;
  this->_sprgUpdateableLocalTemplates._parray = 0LL;
  this->_sprgUpdateableLocalTemplates._celem = 0LL;
  this->_sprgUpdateableLocalTemplates._parrayT = 0LL;
  this->_sprgUpdateableLocalTemplates._celemCapacity = 0LL;
  this->_spszSystemPath._pszStringData = 0LL;
  this->_spszSystemPath._cchStringData = 0LL;
  this->_spszSystemPath._cchStringDataCapacity = 0LL;
  this->_spszLocalOverridePath._pszStringData = 0LL;
  this->_spszLocalOverridePath._cchStringData = 0LL;
  this->_spszLocalOverridePath._cchStringDataCapacity = 0LL;
  this->_spszDownloadedPath._pszStringData = 0LL;
  this->_spszDownloadedPath._cchStringData = 0LL;
  this->_spszDownloadedPath._cchStringDataCapacity = 0LL;
  *(_WORD *)&this->_fSignatureValidation = 257;
  InitializeSRWLock(&this->_srwCleanupLock.SRWLock_);
  InitializeSRWLock(&this->_srwTemplatesLock.SRWLock_);
  this->_sprgAvailableTemplates._parray = 0LL;
  this->_sprgAvailableTemplates._celem = 0LL;
  this->_sprgAvailableTemplates._parrayT = 0LL;
  this->_sprgAvailableTemplates._celemCapacity = 0LL;
  this->_sprgSystemTemplates._parray = 0LL;
  this->_sprgSystemTemplates._celem = 0LL;
  this->_sprgSystemTemplates._parrayT = 0LL;
  this->_sprgSystemTemplates._celemCapacity = 0LL;
  this->_sprgValidatedTemplates._parray = 0LL;
  this->_sprgValidatedTemplates._celem = 0LL;
  this->_sprgValidatedTemplates._parrayT = 0LL;
  this->_sprgValidatedTemplates._celemCapacity = 0LL;
  this->_sprgInTransitTemplates._parray = 0LL;
  this->_sprgInTransitTemplates._celem = 0LL;
  this->_sprgInTransitTemplates._parrayT = 0LL;
  this->_sprgInTransitTemplates._celemCapacity = 0LL;
  this->_sprgDownloadTasks._parray = 0LL;
  this->_sprgDownloadTasks._celem = 0LL;
  this->_sprgDownloadTasks._parrayT = 0LL;
  this->_sprgDownloadTasks._celemCapacity = 0LL;
  this->_sprgInMemoryCache._parray = 0LL;
  this->_sprgInMemoryCache._celem = 0LL;
  this->_sprgInMemoryCache._parrayT = 0LL;
  this->_sprgInMemoryCache._celemCapacity = 0LL;
}
