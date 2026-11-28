/*
 * XREFs of ?RecalculateDesktopName@VirtualDesktopAcessibility@@AEAAJXZ @ 0x18001F33C
 * Callers:
 *     ?RuntimeClassInitialize@VirtualDesktopAcessibility@@QEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@@Z @ 0x18001F594 (-RuntimeClassInitialize@VirtualDesktopAcessibility@@QEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktop.c)
 *     ?CurrentVirtualDesktopChanged@VirtualDesktopAcessibility@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18044C800 (-CurrentVirtualDesktopChanged@VirtualDesktopAcessibility@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180021210 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?GetDesktopIndex@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@PEA_K@Z @ 0x1800219D0 (-GetDesktopIndex@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@PEA_K@Z.c)
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180035630 (-GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?AcquireExclusive@CVirtualDesktopLock@@UEAA?AVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180035A70 (-AcquireExclusive@CVirtualDesktopLock@@UEAA-AVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z @ 0x180061668 (--4-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV01.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180061A60 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1800D68EC (-_QueryIdentityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1803C6EF4 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopAcessibility::RecalculateDesktopName(VirtualDesktopAcessibility *this)
{
  CVirtualDesktopLock *ptr; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive *(__fastcall *AcquireExclusive)(IVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockExclusive *); // rax
  CVirtualDesktopManager *v4; // rbx
  HRESULT (__fastcall *GetCurrentDesktopInternal)(IVirtualDesktopManagerPrivate *, IVirtualDesktop **); // rax
  HRESULT CurrentDesktopInternal; // eax
  unsigned int v7; // ebx
  CVirtualDesktopCollection *v8; // rcx
  HRESULT (__fastcall *GetDesktopIndex)(IVirtualDesktopCollection *, IVirtualDesktop *, unsigned __int64 *); // rax
  int DesktopIndex; // eax
  HRESULT v11; // eax
  IVirtualDesktop *v12; // rbx
  HWND DesktopWindow; // rax
  int v15; // ebx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive exclusiveLock; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+28h] [rbp-30h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > newName; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+20h]
  Microsoft::WRL::ComPtr<IVirtualDesktop> currentDesktop; // [rsp+80h] [rbp+28h] BYREF
  IUnknown *v21; // [rsp+88h] [rbp+30h] BYREF
  IUnknown *ppunkOut; // [rsp+90h] [rbp+38h] BYREF
  unsigned __int64 newDesktopIndex; // [rsp+98h] [rbp+40h] BYREF

  v17 = -2LL;
  ptr = (CVirtualDesktopLock *)this->m_lock.ptr_;
  AcquireExclusive = ptr->AcquireExclusive;
  if ( (char *)AcquireExclusive == (char *)CVirtualDesktopLock::AcquireExclusive )
    CVirtualDesktopLock::AcquireExclusive(ptr, &exclusiveLock);
  else
    AcquireExclusive(ptr, &exclusiveLock);
  currentDesktop.ptr_ = 0LL;
  v4 = (CVirtualDesktopManager *)this->m_desktopManager.ptr_;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
  GetCurrentDesktopInternal = v4->GetCurrentDesktopInternal;
  if ( (char *)GetCurrentDesktopInternal == (char *)CVirtualDesktopManager::GetCurrentDesktopInternal )
    CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(v4, &currentDesktop.ptr_);
  else
    CurrentDesktopInternal = GetCurrentDesktopInternal(v4, &currentDesktop.ptr_);
  v7 = CurrentDesktopInternal;
  if ( CurrentDesktopInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x42u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopaccessibility.cpp",
      CurrentDesktopInternal);
  }
  else
  {
    v8 = (CVirtualDesktopCollection *)this->m_desktopCollection.ptr_;
    GetDesktopIndex = v8->GetDesktopIndex;
    if ( (char *)GetDesktopIndex == (char *)CVirtualDesktopCollection::GetDesktopIndex )
      DesktopIndex = CVirtualDesktopCollection::GetDesktopIndex(v8, currentDesktop.ptr_, &newDesktopIndex);
    else
      DesktopIndex = GetDesktopIndex(v8, currentDesktop.ptr_, &newDesktopIndex);
    v7 = DesktopIndex;
    if ( DesktopIndex >= 0 )
    {
      memset(&newName, 0, sizeof(newName));
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
              &newName,
              (HINSTANCE__ *)&LInf,
              13501,
              newDesktopIndex + 1);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x48u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopaccessibility.cpp",
          v11);
      }
      else
      {
        v12 = this->m_lastDesktopNotified.ptr_;
        if ( !currentDesktop.ptr_ || !v12 )
          goto LABEL_12;
        if ( currentDesktop.ptr_ != v12 )
        {
          ppunkOut = 0LL;
          v21 = 0LL;
          if ( _QueryIdentityIUnknown(currentDesktop.ptr_, &ppunkOut) < 0 )
            goto LABEL_12;
          v15 = _QueryIdentityIUnknown(v12, &v21);
          if ( v15 >= 0 )
            v21->Release(v21);
          ppunkOut->Release(ppunkOut);
          if ( v15 < 0 || ppunkOut != v21 )
            goto LABEL_12;
        }
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
               &this->m_desktopName,
               &newName) != 2 )
        {
LABEL_12:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
            &this->m_desktopName,
            &newName);
          Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(&this->m_lastDesktopNotified, &currentDesktop);
          DesktopWindow = GetDesktopWindow();
          NotifyWinEvent(0x800Cu, DesktopWindow, 0, 0);
        }
        v7 = 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&newName);
    }
  }
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&exclusiveLock);
  return v7;
}
