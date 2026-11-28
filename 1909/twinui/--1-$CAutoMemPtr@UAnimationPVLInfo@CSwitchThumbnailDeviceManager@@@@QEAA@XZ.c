/*
 * XREFs of ??1?$CAutoMemPtr@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@QEAA@XZ @ 0x1801E81B4
 * Callers:
 *     _CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget_::_1_::dtor$3 @ 0x1800DDE08 (_CSwitchThumbnailDeviceManager--_LoadPVLInfoForTarget_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoMemPtr<CSwitchThumbnailDeviceManager::AnimationPVLInfo>::~CAutoMemPtr<CSwitchThumbnailDeviceManager::AnimationPVLInfo>(
        _QWORD **a1)
{
  _QWORD *v1; // rbx
  void *v2; // rcx
  void *v3; // rcx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = (void *)v1[2];
    v1[2] = 0LL;
    CoTaskMemFree(v2);
    v3 = (void *)v1[1];
    v1[1] = 0LL;
    CoTaskMemFree(v3);
    operator delete(v1);
  }
}
