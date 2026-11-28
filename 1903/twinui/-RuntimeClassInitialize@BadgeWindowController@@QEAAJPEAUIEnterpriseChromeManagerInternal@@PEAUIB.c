/*
 * XREFs of ?RuntimeClassInitialize@BadgeWindowController@@QEAAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@@Z @ 0x180201000
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Z @ 0x1801FEFFC (--$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeMa.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?BadgeWindowPositionCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18020301C (-BadgeWindowPositionCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall BadgeWindowController::RuntimeClassInitialize(
        BadgeWindowController *this,
        IEnterpriseChromeManagerInternal *chromeManagerInternal,
        IImmersiveWindowManager *window)
{
  IImmersiveWindowManager *ptr; // rax
  const _GUID *v7; // rcx
  HRESULT Instance; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v12; // [rsp+30h] [rbp+8h] BYREF

  if ( (IImmersiveWindowManager *)this->m_badgeWindow.ptr_ != window )
  {
    v12.ptr_ = window;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v12);
    v12.ptr_ = (IImmersiveWindowManager *)this->m_badgeWindow.ptr_;
    this->m_badgeWindow.ptr_ = (IBadgeWindow *)window;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  ptr = (IImmersiveWindowManager *)this->m_chromeManagerInternal.ptr_;
  if ( ptr != (IImmersiveWindowManager *)chromeManagerInternal )
  {
    if ( chromeManagerInternal )
    {
      chromeManagerInternal->AddRef(chromeManagerInternal);
      ptr = (IImmersiveWindowManager *)this->m_chromeManagerInternal.ptr_;
    }
    v12.ptr_ = ptr;
    this->m_chromeManagerInternal.ptr_ = chromeManagerInternal;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_positionCache);
  Instance = BadgeWindowPositionCache_CreateInstance(v7, (void **)&this->m_positionCache.ptr_);
  v9 = Instance;
  if ( Instance >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x53u,
    "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
    Instance);
  return v9;
}
