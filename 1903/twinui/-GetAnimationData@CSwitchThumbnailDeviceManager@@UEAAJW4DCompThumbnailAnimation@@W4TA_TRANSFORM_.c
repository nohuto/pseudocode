/*
 * XREFs of ?GetAnimationData@CSwitchThumbnailDeviceManager@@UEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAPEAUTA_TRANSFORM@@PEAPEAUTA_TIMINGFUNCTION@@@Z @ 0x18009ACA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::GetAnimationData(
        CSwitchThumbnailDeviceManager *this,
        DCompThumbnailAnimation animation,
        TA_TRANSFORM_TYPE type,
        TA_TRANSFORM **ppTransform,
        TA_TIMINGFUNCTION **ppTiming)
{
  __int64 v5; // r11
  unsigned int v7; // r10d
  unsigned __int64 v8; // rdi
  _QWORD *i; // rcx
  _DWORD *v10; // rax
  TA_TRANSFORM *v11; // rdx

  *ppTransform = 0LL;
  v5 = 0LL;
  v7 = -2147023728;
  *ppTiming = 0LL;
  v8 = *(_QWORD *)&this->gap50;
  if ( v8 )
  {
    for ( i = (_QWORD *)this->_rgPublish._celemCapacity; ; ++i )
    {
      v10 = (_DWORD *)*i;
      if ( *(_DWORD *)*i == animation )
      {
        v11 = (TA_TRANSFORM *)*((_QWORD *)v10 + 1);
        if ( v11->eTransformType == type )
          break;
      }
      if ( ++v5 >= v8 )
        return v7;
    }
    *ppTransform = v11;
    v7 = 0;
    *ppTiming = (TA_TIMINGFUNCTION *)*((_QWORD *)v10 + 2);
  }
  return v7;
}
