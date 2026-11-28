/*
 * XREFs of ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x1803C9720
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800626EC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801C8838 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801C8838.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1803CAE2C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     ?_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ @ 0x1803CAE50 (-_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::Start(
        CPlayToCharmSession *this,
        IAgileReference *hwndMessage,
        IAppLayoutItem *pSource)
{
  Microsoft::WRL::Wrappers::CriticalSection *p_csList; // r14
  int ptr; // ecx
  int v8; // edx
  _WORD *cchStringData; // rax
  bool v10; // zf
  char v11; // al
  unsigned int v12; // eax
  _WORD *v13; // rax
  char v14; // al
  int v15; // eax
  unsigned int flags; // eax
  _RTL_CRITICAL_SECTION_DEBUG *DebugInfo; // rcx
  int v18; // ebx
  CPlayToCharmSession *v19; // rdi
  int v20; // eax
  _PresentationOptions presentationOptions; // [rsp+20h] [rbp-E0h] BYREF
  _EnumerationConstraints enumerationFilter; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spNowPlayingSessionManager; // [rsp+290h] [rbp+190h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwExclusive; // [rsp+298h] [rbp+198h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwExclusive, (_RTL_SRWLOCK *)&this->_spszPreferredUriScheme);
  this->_spAgileNowPlayingSessionManager._spAgileReference.ptr_ = hwndMessage;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
  p_csList = &this->_csList;
  Microsoft::WRL::ComPtr<IStream>::operator=((Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_csList, pSource);
  ptr = (int)this->_spAgilePlayToDeviceConnection._spAgileReference.ptr_;
  if ( ((__int64)this->_spAgilePlayToDeviceConnection._spAgileReference.ptr_ & 0xA) != 0xA || (v8 = 1, (ptr & 5) != 0) )
    v8 = 0;
  if ( LOBYTE(this->_csList.cs_.RecursionCount) )
    goto LABEL_40;
  if ( (ptr & 8) != 0 && !v8 )
  {
    cchStringData = (_WORD *)this->_spszSourceAppID._cchStringData;
    if ( !cchStringData || (v10 = *cchStringData == 0, v11 = 1, v10) )
      v11 = 0;
    if ( !v11 )
    {
LABEL_40:
      v19 = (CPlayToCharmSession *)((char *)this - 40);
      v20 = CPlayToCharmSession::_NotifyEnumerationComplete((CPlayToCharmSession *)((char *)this - 40));
      goto LABEL_41;
    }
  }
  v12 = 0x20000000;
  enumerationFilter.type = DDIT_Interface;
  enumerationFilter.deviceClass.Data1 = 3;
  if ( (ptr & 2) != 0 )
    v12 = 536870913;
  enumerationFilter.flags = v12;
  if ( (ptr & 4) != 0 )
  {
    v12 |= 2u;
    enumerationFilter.flags = v12;
  }
  if ( (ptr & 1) != 0 )
  {
    v12 |= 4u;
    enumerationFilter.flags = v12;
  }
  if ( v8 )
    enumerationFilter.flags = v12 | 0x10;
  v13 = (_WORD *)this->_spszSourceAppID._cchStringData;
  if ( !v13 || (v10 = *v13 == 0, v14 = 1, v10) )
    v14 = 0;
  if ( v14 )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_spszSourceAppID._cchStringData,
           L"http",
           4uLL) == 2
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_spszSourceAppID._cchStringData,
           L"https",
           5uLL) == 2
      || (v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                  (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_spszSourceAppID._cchStringData,
                  L"rtsp",
                  4uLL) == 2,
          v15 = 0,
          v10) )
    {
      v15 = 1;
    }
    if ( ((__int64)this->_spAgilePlayToDeviceConnection._spAgileReference.ptr_ & 8) != 0 )
    {
      if ( v15 )
      {
        flags = enumerationFilter.flags | 0x10000008;
LABEL_33:
        enumerationFilter.flags = flags;
        goto LABEL_34;
      }
      flags = enumerationFilter.flags & 0xFFFFFFF8;
    }
    else
    {
      v10 = v15 == 0;
      flags = enumerationFilter.flags;
      if ( !v10 )
      {
LABEL_34:
        if ( (flags & 8) != 0
          && (int)StringCchCopyW(
                    enumerationFilter.szProtocolName,
                    0x104uLL,
                    (const wchar_t *)this->_spszSourceAppID._cchStringData) < 0 )
        {
          enumerationFilter.flags &= ~8u;
        }
        goto LABEL_37;
      }
    }
    flags |= 8u;
    goto LABEL_33;
  }
LABEL_37:
  DebugInfo = p_csList->cs_.DebugInfo;
  presentationOptions.flags = DES_PF_INCLUDE_OFFLINE_DEVICES;
  presentationOptions.nAutomationIdIndexBase = 1000;
  v18 = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION_DEBUG *, _EnumerationConstraints *, _PresentationOptions *))(*(_QWORD *)&DebugInfo->Type + 24LL))(
          DebugInfo,
          &enumerationFilter,
          &presentationOptions);
  if ( v18 < 0 )
    goto LABEL_45;
  v19 = (CPlayToCharmSession *)((char *)this - 40);
  v18 = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION_DEBUG *, _QWORD, int *))(*(_QWORD *)p_csList->cs_.DebugInfo
                                                                                + 40LL))(
          p_csList->cs_.DebugInfo,
          (unsigned __int64)&this->gap18 & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._csList.cs_.OwningThread >> 64),
          &this->_csList.cs_.LockCount);
  if ( v18 < 0 )
    goto LABEL_45;
  v20 = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION_DEBUG *))(*(_QWORD *)p_csList->cs_.DebugInfo + 56LL))(p_csList->cs_.DebugInfo);
LABEL_41:
  v18 = v20;
  if ( v20 >= 0 )
  {
    spNowPlayingSessionManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
    if ( CPlayToCharmSession::_GetSessionManager(v19, &spNowPlayingSessionManager.ptr_) >= 0 )
      spNowPlayingSessionManager.ptr_->RegisterEventHandler(
        spNowPlayingSessionManager.ptr_,
        (INowPlayingSessionManagerEventHandler *)((unsigned __int64)&this->gap8 & -(__int64)(v19 != 0LL)),
        (EventRegistrationToken *)&this->_spszDeviceID._cchStringDataCapacity);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
  }
LABEL_45:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
  return (unsigned int)v18;
}
