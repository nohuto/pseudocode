/*
 * XREFs of ??_ECPlayToTarget@@UEAAPEAXI@Z @ 0x180399260
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x180061540 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIPlayToTarget@Internal@PlayTo@Media@Windows@@U?$CloakedIid@UIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@23@U?$CloakedIid@UIPlayToTargetInternal@Internal@PlayTo@Media@Windows@@@23@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180398F48 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIPlayToTarg.c)
 */

CPlayToTarget *__fastcall CPlayToTarget::`vector deleting destructor'(CPlayToTarget *this, char a2)
{
  CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)&this->_spAgileIcon);
  WindowsDeleteString(this->_strDeviceName.hstr_);
  this->_strDeviceName.hstr_ = 0LL;
  WindowsDeleteString(this->_strDeviceId.hstr_);
  this->_strDeviceId.hstr_ = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal>>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
