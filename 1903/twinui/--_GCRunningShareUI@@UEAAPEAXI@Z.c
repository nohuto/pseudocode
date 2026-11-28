/*
 * XREFs of ??_GCRunningShareUI@@UEAAPEAXI@Z @ 0x18038CDB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18006C498 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 *     ??1ErrorToastInfo@@QEAA@XZ @ 0x18038CD44 (--1ErrorToastInfo@@QEAA@XZ.c)
 */

CRunningShareUI *__fastcall CRunningShareUI::`scalar deleting destructor'(CRunningShareUI *this, char a2)
{
  ErrorToastInfo::~ErrorToastInfo(&this->_devicesErrorToastInfo);
  ErrorToastInfo::~ErrorToastInfo(&this->_shareErrorToastInfo);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
