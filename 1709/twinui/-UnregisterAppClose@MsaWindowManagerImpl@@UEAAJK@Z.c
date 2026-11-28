/*
 * XREFs of ?UnregisterAppClose@MsaWindowManagerImpl@@UEAAJK@Z @ 0x1802E5A00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MsaWindowManagerImpl::UnregisterAppClose(MsaWindowManagerImpl *this, unsigned int cookie)
{
  CImmersiveShellComponent::ISC_SERVICE **p_parrayT; // rbx
  CCoSimpleArray<CImmersiveShellComponent::ISC_SERVICE,4294967294,CSimpleArrayStandardCompareHelper<CImmersiveShellComponent::ISC_SERVICE> > *p_rgPublish; // rbx
  IAgileReference *parray; // rsi
  AgileGitPtr existingCallback; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v9; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+58h] [rbp+20h] BYREF

  existingCallback._spAgileReference.ptr_ = 0LL;
  p_parrayT = &this->_rgPublish._parrayT;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->_rgPublish._parrayT);
  lock.sync_ = (_RTL_CRITICAL_SECTION *)p_parrayT;
  p_rgPublish = &this->_rgPublish;
  if ( this->_rgPublish._parray && LODWORD(this->_rgPublish._celem) == cookie )
  {
    parray = (IAgileReference *)p_rgPublish->_parray;
    if ( p_rgPublish->_parray )
    {
      parray->AddRef((IUnknown *)p_rgPublish->_parray);
      v9.ptr_ = 0LL;
      existingCallback._spAgileReference.ptr_ = parray;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgPublish);
    LODWORD(this->_rgPublish._celem) = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&existingCallback);
  return 0LL;
}
