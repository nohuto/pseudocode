/*
 * XREFs of ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@@012@AEBU_GUID@@$$QEA$$T@Z @ 0x1800A2974
 * Callers:
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1800A28FC (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??0DummyUnknown@details@wil@@QEAA@XZ @ 0x1800A2A00 (--0DummyUnknown@details@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC598 (-InternalRelease@-$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,std::nullptr_t>(
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<wil::details::DummyUnknown> > ppvObject,
        _GUID *<args_1>,
        __int16 *a3)
{
  unsigned int v5; // edi
  char *v6; // rax
  HWND__ *v7; // rcx
  wil::details::DummyUnknown *v8; // rax
  Microsoft::WRL::ComPtr<wil::details::DummyUnknown> v10; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v11; // [rsp+38h] [rbp+10h] BYREF

  v11.buffer_ = (char *)<args_1>;
  Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(ppvObject.ptr_);
  v5 = 0;
  ppvObject.ptr_->ptr_ = 0LL;
  v6 = (char *)operator new(0x30uLL, &std::nothrow);
  v11.buffer_ = v6;
  if ( v6 )
  {
    wil::details::DummyUnknown::DummyUnknown((wil::details::DummyUnknown *)v6);
    v7 = *(HWND__ **)a3;
    v10.ptr_ = v8;
    v8->m_clsid = GUID_NULL;
    v8->m_hwnd = v7;
    _InterlockedIncrement(&v8->refcount_);
    ppvObject.ptr_->ptr_ = v8;
    Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(&v10);
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v11);
    return (unsigned int)-2147024882;
  }
  return v5;
}
