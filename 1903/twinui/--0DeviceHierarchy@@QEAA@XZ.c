/*
 * XREFs of ??0DeviceHierarchy@@QEAA@XZ @ 0x18045BE5C
 * Callers:
 *     ??$CreateAndInit@VDeviceHierarchy@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803A2AB4 (--$CreateAndInit@VDeviceHierarchy@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ??0FlowUIBase@@QEAA@XZ @ 0x1803AC258 (--0FlowUIBase@@QEAA@XZ.c)
 */

void __fastcall DeviceHierarchy::DeviceHierarchy(DeviceHierarchy *this)
{
  FlowUIBase::FlowUIBase(this);
  this->__vftable = (DeviceHierarchy_vtbl *)DeviceHierarchy::`vftable';
  *(_DWORD *)&this->_fCharmActionCompleted = 0;
  this->_fTapAndSendCapable = 0;
  this->_hwndMsgProxy = 0LL;
  this->_peProgressContainer = 0LL;
  this->_peAppName = 0LL;
  this->_spSqmWriter.ptr_ = 0LL;
  this->_spDevicesFlow.ptr_ = 0LL;
  this->_spDevicesUICharmSession.ptr_ = 0LL;
  this->_uxSurface = SUS_DEVICES;
}
