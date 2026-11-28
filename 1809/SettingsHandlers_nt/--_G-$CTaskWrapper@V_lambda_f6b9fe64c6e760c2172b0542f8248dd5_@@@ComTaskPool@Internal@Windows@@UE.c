/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_f6b9fe64c6e760c2172b0542f8248dd5_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180080430
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAudioEndpointVolumeCallback@@@WRL@Microsoft@@UEAA@XZ @ 0x18001E504 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAudioEndpointVolumeCallback@@@WRL@Mi.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f6b9fe64c6e760c2172b0542f8248dd5_>::`scalar deleting destructor'(
        __int64 a1)
{
  void *v2; // rcx
  char v3; // dl

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioEndpointVolumeCallback>(a1);
  if ( (v3 & 1) != 0 )
    operator delete(v2);
  return a1;
}
