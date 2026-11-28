/*
 * XREFs of ??0CConnectedSearchTransport@@QEAA@XZ @ 0x1801BF4A4
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnectedSearchTransport@@@Z @ 0x1801A58C4 (--$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnec.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1801BF45C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CConnectedSearchTransport::CConnectedSearchTransport(CConnectedSearchTransport *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase>(this);
  this->__vftable = (CConnectedSearchTransport_vtbl *)CConnectedSearchTransport::`vftable';
  this->_spszConnectedSearchDomainFilter._pszStringData = 0LL;
  this->_spszConnectedSearchDomainFilter._cchStringData = 0LL;
  this->_spszConnectedSearchDomainFilter._cchStringDataCapacity = 0LL;
  this->_spszSQMUserID._pszStringData = 0LL;
  this->_spszSQMUserID._cchStringData = 0LL;
  this->_spszSQMUserID._cchStringDataCapacity = 0LL;
  this->_spszSQMMachineID._pszStringData = 0LL;
  this->_spszSQMMachineID._cchStringData = 0LL;
  this->_spszSQMMachineID._cchStringDataCapacity = 0LL;
  InitializeSRWLock(&this->_srwDomainLock.SRWLock_);
  this->_spszConnectedSearchDomain._pszStringData = 0LL;
  this->_spszConnectedSearchDomain._cchStringData = 0LL;
  this->_spszConnectedSearchDomain._cchStringDataCapacity = 0LL;
  InitializeSRWLock(&this->_srwErrorLoggerLock.SRWLock_);
  this->_spErrorLogger.ptr_ = 0LL;
}
