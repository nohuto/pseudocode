/*
 * XREFs of ??0CDevicesCharmSQMWriter@@QEAA@XZ @ 0x180390278
 * Callers:
 *     ??$Make@VCDevicesCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesCharmSQMWriter@@@12@XZ @ 0x18038F36C (--$Make@VCDevicesCharmSQMWriter@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCDevicesCharmSQMWrite.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDevicesCharmSqmWriter@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180390248 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDevicesCharmSqmWriter.c)
 */

void __fastcall CDevicesCharmSQMWriter::CDevicesCharmSQMWriter(CDevicesCharmSQMWriter *this)
{
  Microsoft::WRL::Details::ModuleBase *v2; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDevicesCharmSqmWriter>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDevicesCharmSqmWriter>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this->__vftable = (CDevicesCharmSQMWriter_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmSqmWriter>::`vftable';
  if ( v2 )
    v2->IncrementObjectCount(v2);
  this->_fCharmLaunchedFromApp = 0;
  this->__vftable = (CDevicesCharmSQMWriter_vtbl *)CDevicesCharmSQMWriter::`vftable';
  this->_spszSourceUserAppModelID._pszStringData = 0LL;
  this->_spszSourceUserAppModelID._cchStringData = 0LL;
  this->_spszSourceUserAppModelID._cchStringDataCapacity = 0LL;
  this->_spszSourceAppPackageFullName._pszStringData = 0LL;
  this->_spszSourceAppPackageFullName._cchStringData = 0LL;
  this->_spszSourceAppPackageFullName._cchStringDataCapacity = 0LL;
  *(_QWORD *)&this->_sourceAppContracts = 0LL;
  *(_QWORD *)&this->_cPrintTargets = 0LL;
  *(_QWORD *)&this->_cPlayTargets = 0LL;
  *(_WORD *)&this->_fMoreLinkClicked = 0;
  *(_QWORD *)&this->_targetAction = 0LL;
  this->_nTargetItemListIndex = 0;
  this->_szFormats[0] = 0;
}
