/*
 * XREFs of ?RegisterForNotification@FullscreenCXHExperienceManagerBase@@UEAAJPEAUIFullscreenCloudExperienceManagerNotification@@@Z @ 0x18033E070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::RegisterForNotification(
        FullscreenCXHExperienceManagerBase *this,
        IAppLayoutItem *subscriber)
{
  _RTL_SRWLOCK *p_rgPublish; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v6; // [rsp+30h] [rbp+8h] BYREF

  p_rgPublish = (_RTL_SRWLOCK *)&this->_rgPublish;
  AcquireSRWLockExclusive((PSRWLOCK)&this->_rgPublish);
  if ( (IAppLayoutItem *)this->_rgPublish._celem != subscriber )
  {
    v6.ptr_ = subscriber;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
    v6.ptr_ = (IAppLayoutItem *)this->_rgPublish._celem;
    this->_rgPublish._celem = (unsigned __int64)subscriber;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v6);
  }
  if ( p_rgPublish )
    ReleaseSRWLockExclusive(p_rgPublish);
  return 0LL;
}
