/*
 * XREFs of ??1?$CAutoMemPtr@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@QEAA@XZ @ 0x1801E9664
 * Callers:
 *     _CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget_::_1_::dtor$3 @ 0x1800DDBC8 (_CSwitchThumbnailDeviceManager--_LoadPVLInfoForTarget_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoMemPtr<CSwitchThumbnailDeviceManager::AnimationPVLInfo>::~CAutoMemPtr<CSwitchThumbnailDeviceManager::AnimationPVLInfo>(
        CAutoMemPtr<CSwitchThumbnailDeviceManager::AnimationPVLInfo> *this)
{
  CSwitchThumbnailDeviceManager::AnimationPVLInfo *obj; // rbx
  TA_TIMINGFUNCTION *v2; // rcx
  TA_TRANSFORM *v3; // rcx

  obj = this->_obj;
  this->_obj = 0LL;
  if ( obj )
  {
    v2 = obj->timing._obj;
    obj->timing._obj = 0LL;
    CoTaskMemFree(v2);
    v3 = obj->transform._obj;
    obj->transform._obj = 0LL;
    CoTaskMemFree(v3);
    operator delete(obj);
  }
}
