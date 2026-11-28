/*
 * XREFs of ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x18039BEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801ABA10 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18039D65C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     ?_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ @ 0x18039D688 (-_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::Start(
        CPlayToCharmSession *this,
        IAgileReference *hwndMessage,
        ISplashScreen *pSource)
{
  int *p_LockCount; // r14
  int ptr; // ecx
  int v8; // edx
  _WORD *cchStringDataCapacity; // rax
  unsigned int v10; // eax
  _WORD *v11; // rax
  bool v12; // zf
  int v13; // eax
  unsigned int flags; // eax
  __int64 v15; // rcx
  int v16; // ebx
  CPlayToCharmSession *v17; // rdi
  _PresentationOptions presentationOptions; // [rsp+20h] [rbp-E0h] BYREF
  _EnumerationConstraints enumerationFilter; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spNowPlayingSessionManager; // [rsp+290h] [rbp+190h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwExclusive; // [rsp+298h] [rbp+198h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    &srwExclusive,
    (_RTL_SRWLOCK *)&this->_spszPreferredUriScheme._cchStringData);
  this->_spAgilePlayToDeviceConnection.m_agileRef.ptr_ = hwndMessage;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
  p_LockCount = &this->_csList.cs_.LockCount;
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
    (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->_csList.cs_.LockCount,
    pSource);
  ptr = (int)this->_spSqmWriter.ptr_;
  if ( ((__int64)this->_spSqmWriter.ptr_ & 0xA) != 0xA || (v8 = 1, (ptr & 5) != 0) )
    v8 = 0;
  if ( BYTE4(this->_csList.cs_.OwningThread)
    || (ptr & 8) != 0
    && !v8
    && ((cchStringDataCapacity = (_WORD *)this->_spszSourceAppID._cchStringDataCapacity) == 0LL
     || !*cchStringDataCapacity) )
  {
    v17 = (CPlayToCharmSession *)((char *)this - 32);
    v16 = CPlayToCharmSession::_NotifyEnumerationComplete((CPlayToCharmSession *)((char *)this - 32));
    goto LABEL_38;
  }
  v10 = 0x20000000;
  enumerationFilter.type = DDIT_Interface;
  enumerationFilter.deviceClass.Data1 = 3;
  if ( (ptr & 2) != 0 )
    v10 = 536870913;
  enumerationFilter.flags = v10;
  if ( (ptr & 4) != 0 )
  {
    v10 |= 2u;
    enumerationFilter.flags = v10;
  }
  if ( (ptr & 1) != 0 )
  {
    v10 |= 4u;
    enumerationFilter.flags = v10;
  }
  if ( v8 )
    enumerationFilter.flags = v10 | 0x10;
  v11 = (_WORD *)this->_spszSourceAppID._cchStringDataCapacity;
  if ( v11 && *v11 )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_spszSourceAppID._cchStringDataCapacity,
           L"http",
           4uLL) == 2
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_spszSourceAppID._cchStringDataCapacity,
           L"https",
           5uLL) == 2
      || (v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                  (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_spszSourceAppID._cchStringDataCapacity,
                  L"rtsp",
                  4uLL) == 2,
          v13 = 0,
          v12) )
    {
      v13 = 1;
    }
    if ( ((__int64)this->_spSqmWriter.ptr_ & 8) != 0 )
    {
      if ( v13 )
      {
        flags = enumerationFilter.flags | 0x10000008;
LABEL_29:
        enumerationFilter.flags = flags;
        goto LABEL_30;
      }
      flags = enumerationFilter.flags & 0xFFFFFFF8;
    }
    else
    {
      v12 = v13 == 0;
      flags = enumerationFilter.flags;
      if ( !v12 )
      {
LABEL_30:
        if ( (flags & 8) != 0
          && (int)StringCchCopyW(
                    enumerationFilter.szProtocolName,
                    0x104uLL,
                    (const wchar_t *)this->_spszSourceAppID._cchStringDataCapacity) < 0 )
        {
          enumerationFilter.flags &= ~8u;
        }
        goto LABEL_33;
      }
    }
    flags |= 8u;
    goto LABEL_29;
  }
LABEL_33:
  v15 = *(_QWORD *)p_LockCount;
  presentationOptions.flags = DES_PF_INCLUDE_OFFLINE_DEVICES;
  presentationOptions.nAutomationIdIndexBase = 1000;
  v16 = (*(__int64 (__fastcall **)(__int64, _EnumerationConstraints *, _PresentationOptions *))(*(_QWORD *)v15 + 24LL))(
          v15,
          &enumerationFilter,
          &presentationOptions);
  if ( v16 >= 0 )
  {
    v16 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, void **))(**(_QWORD **)p_LockCount + 40LL))(
            *(_QWORD *)p_LockCount,
            (unsigned __int64)&this->marshaller_ & -(__int64)(this != (CPlayToCharmSession *)32),
            &this->_csList.cs_.OwningThread);
    if ( v16 >= 0 )
      v16 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)p_LockCount + 56LL))(*(_QWORD *)p_LockCount);
  }
  v17 = (CPlayToCharmSession *)((char *)this - 32);
LABEL_38:
  if ( v16 >= 0 )
  {
    spNowPlayingSessionManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNowPlayingSessionManager);
    if ( CPlayToCharmSession::_GetSessionManager(v17, &spNowPlayingSessionManager.ptr_) >= 0 )
      spNowPlayingSessionManager.ptr_->RegisterEventHandler(
        spNowPlayingSessionManager.ptr_,
        (INowPlayingSessionManagerEventHandler *)((unsigned __int64)&this->gap8 & -(__int64)(v17 != 0LL)),
        (EventRegistrationToken *)&this->_spszPreferredUriScheme);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNowPlayingSessionManager);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
  return (unsigned int)v16;
}
