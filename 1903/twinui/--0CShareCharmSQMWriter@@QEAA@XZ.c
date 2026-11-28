/*
 * XREFs of ??0CShareCharmSQMWriter@@QEAA@XZ @ 0x1803886A8
 * Callers:
 *     ??$MakeAndInitialize@VCShareCharmSQMWriter@@UIShareCharmSqmWriter@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIShareCharmSqmWriter@@@Z @ 0x180388324 (--$MakeAndInitialize@VCShareCharmSQMWriter@@UIShareCharmSqmWriter@@$$V@Details@WRL@Microsoft@@YA.c)
 *     ??$Make@VCShareCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCShareCharmSQMWriter@@@12@XZ @ 0x1803ABD78 (--$Make@VCShareCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCShareCharmSQMWriter@@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShareCharmSqmWriter@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1803884E4 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShareCharmSqmWriter@@.c)
 */

void __fastcall CShareCharmSQMWriter::CShareCharmSQMWriter(CShareCharmSQMWriter *this)
{
  Microsoft::WRL::Details::ModuleBase *v2; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShareCharmSqmWriter>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShareCharmSqmWriter>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this->__vftable = (CShareCharmSQMWriter_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IShareCharmSqmWriter>::`vftable';
  if ( v2 )
    v2->IncrementObjectCount(v2);
  this->__vftable = (CShareCharmSQMWriter_vtbl *)CShareCharmSQMWriter::`vftable';
  this->_spszSourceUserAppModelID._pszStringData = 0LL;
  this->_spszSourceUserAppModelID._cchStringData = 0LL;
  this->_spszSourceUserAppModelID._cchStringDataCapacity = 0LL;
  this->_spszSourceAppPackageFullName._pszStringData = 0LL;
  this->_spszSourceAppPackageFullName._cchStringData = 0LL;
  this->_spszSourceAppPackageFullName._cchStringDataCapacity = 0LL;
  this->_spszShareTargetUserAppModelID._pszStringData = 0LL;
  this->_spszShareTargetUserAppModelID._cchStringData = 0LL;
  this->_spszShareTargetUserAppModelID._cchStringDataCapacity = 0LL;
  this->_spszShareTargetAppPackageFullName._pszStringData = 0LL;
  this->_spszShareTargetAppPackageFullName._cchStringData = 0LL;
  this->_spszShareTargetAppPackageFullName._cchStringDataCapacity = 0LL;
  *(_QWORD *)&this->_shareSqmTargetType = 4LL;
  *(_QWORD *)&this->_cFilteredVisibleApps = 0LL;
  this->_dwDataPackageSessionID = 0;
  this->_szFileKind[0] = 0;
}
