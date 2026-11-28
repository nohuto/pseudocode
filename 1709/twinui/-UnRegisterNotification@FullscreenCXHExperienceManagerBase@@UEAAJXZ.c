/*
 * XREFs of ?UnRegisterNotification@FullscreenCXHExperienceManagerBase@@UEAAJXZ @ 0x18033E370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::UnRegisterNotification(FullscreenCXHExperienceManagerBase *this)
{
  _RTL_SRWLOCK *p_rgPublish; // rdi

  p_rgPublish = (_RTL_SRWLOCK *)&this->_rgPublish;
  AcquireSRWLockExclusive((PSRWLOCK)&this->_rgPublish);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgPublish._celem);
  if ( p_rgPublish )
    ReleaseSRWLockExclusive(p_rgPublish);
  return 0LL;
}
