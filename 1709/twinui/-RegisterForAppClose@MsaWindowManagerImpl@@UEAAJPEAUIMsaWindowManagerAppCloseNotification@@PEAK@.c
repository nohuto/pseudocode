/*
 * XREFs of ?RegisterForAppClose@MsaWindowManagerImpl@@UEAAJPEAUIMsaWindowManagerAppCloseNotification@@PEAK@Z @ 0x1802E5570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MsaWindowManagerImpl::RegisterForAppClose(
        MsaWindowManagerImpl *this,
        IMsaWindowManagerAppCloseNotification *pNotification,
        unsigned int *pCookie)
{
  IAgileReference *v3; // rbx
  int AgileReference; // edi
  IAgileReference *v7; // rcx
  IAgileReference *parray; // rdi
  unsigned int v9; // eax
  AgileGitPtr callback; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v12; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v13; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  IAgileReference *ppAgileReference; // [rsp+68h] [rbp+28h] BYREF
  AgileGitPtr existingCallback; // [rsp+78h] [rbp+38h] BYREF

  v3 = 0LL;
  existingCallback._spAgileReference.ptr_ = 0LL;
  callback._spAgileReference.ptr_ = 0LL;
  if ( !pNotification )
    goto LABEL_9;
  ppAgileReference = 0LL;
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_4027fb1b_e493_4d38_8f6b_1df5d343987b,
                     pNotification,
                     &ppAgileReference);
  if ( AgileReference < 0 )
  {
    v7 = ppAgileReference;
  }
  else
  {
    v3 = ppAgileReference;
    v7 = 0LL;
    callback._spAgileReference.ptr_ = ppAgileReference;
    ppAgileReference = 0LL;
  }
  if ( v7 )
  {
    ppAgileReference = 0LL;
    v7->Release(v7);
  }
  if ( AgileReference < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x82u,
      "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      AgileReference);
  }
  else
  {
LABEL_9:
    EnterCriticalSection((LPCRITICAL_SECTION)&this->_rgPublish._parrayT);
    lock.sync_ = (_RTL_CRITICAL_SECTION *)&this->_rgPublish._parrayT;
    parray = (IAgileReference *)this->_rgPublish._parray;
    if ( parray )
    {
      parray->AddRef((IUnknown *)this->_rgPublish._parray);
      v12.ptr_ = 0LL;
      existingCallback._spAgileReference.ptr_ = parray;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    if ( (IAgileReference *)this->_rgPublish._parray != v3 )
    {
      if ( v3 )
        v3->AddRef(v3);
      v13.ptr_ = (ITaskService *)this->_rgPublish._parray;
      this->_rgPublish._parray = (CImmersiveShellComponent::ISC_SERVICE *)v3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    v9 = _InterlockedIncrement((volatile signed __int32 *)&g_cookieCounter);
    LODWORD(this->_rgPublish._celem) = v9;
    *pCookie = v9;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
    AgileReference = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&existingCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
  return (unsigned int)AgileReference;
}
