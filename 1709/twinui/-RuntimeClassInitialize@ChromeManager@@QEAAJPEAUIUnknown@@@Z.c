/*
 * XREFs of ?RuntimeClassInitialize@ChromeManager@@QEAAJPEAUIUnknown@@@Z @ 0x1800A4FD0
 * Callers:
 *     ??$MakeAndInitialize@VChromeManager@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVChromeManager@@AEAPEAUIUnknown@@@Z @ 0x1800A4E58 (--$MakeAndInitialize@VChromeManager@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVChrom.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCoverWindow@TabletModeCoverWindow@@UEAAJPEAPEAUHWND__@@@Z @ 0x180054E10 (-GetCoverWindow@TabletModeCoverWindow@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?JointDivider_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A5140 (-JointDivider_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CoverWindow_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A53E8 (-CoverWindow_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ChromeManager::RuntimeClassInitialize(ChromeManager *this, IUnknown *serviceProvider)
{
  Microsoft::WRL::ComPtr<ITabletModeChrome> *p_m_coverWindow; // rdi
  ITabletModeChrome *ptr; // rcx
  HRESULT Instance; // eax
  unsigned int v7; // ebx
  int v8; // eax
  HRESULT (__fastcall *GetCoverWindow)(ITabletModeCoverWindow *, HWND__ **); // rax
  int v10; // eax
  const _GUID *v11; // rdx
  ITabletModeChrome *v12; // rcx
  unsigned int v14; // edx
  HRESULT v15; // r9d
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITabletModeCoverWindow> coverWindow; // [rsp+30h] [rbp+8h] BYREF
  HWND__ *window; // [rsp+40h] [rbp+18h] BYREF

  p_m_coverWindow = &this->m_coverWindow;
  ptr = this->m_coverWindow.ptr_;
  if ( ptr )
  {
    p_m_coverWindow->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Instance = CoverWindow_CreateInstance(
               serviceProvider,
               (const _GUID *)serviceProvider,
               (void **)&p_m_coverWindow->ptr_);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x68u,
      "shell\\twinui\\tabletmode\\lib\\chromemanager.cpp",
      Instance);
    return v7;
  }
  coverWindow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&coverWindow);
  v8 = p_m_coverWindow->ptr_->QueryInterface(
         p_m_coverWindow->ptr_,
         &GUID_2122d367_9c2a_4d30_ba5e_105a9e2c3965,
         (void **)&coverWindow.ptr_);
  v7 = v8;
  if ( v8 < 0 )
  {
    v14 = 107;
LABEL_19:
    v15 = v8;
    goto LABEL_20;
  }
  GetCoverWindow = coverWindow.ptr_->GetCoverWindow;
  if ( (char *)GetCoverWindow == (char *)TabletModeCoverWindow::GetCoverWindow )
    v10 = TabletModeCoverWindow::GetCoverWindow((TabletModeCoverWindow *)coverWindow.ptr_, (IUnknown **)&window);
  else
    v10 = GetCoverWindow(coverWindow.ptr_, &window);
  v7 = v10;
  if ( v10 < 0 )
  {
    v15 = v10;
    v14 = 110;
LABEL_20:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\tabletmode\\lib\\chromemanager.cpp",
      v15);
    goto LABEL_12;
  }
  v12 = this->m_jointDivider.ptr_;
  if ( v12 )
  {
    this->m_jointDivider.ptr_ = 0LL;
    v12->Release(v12);
  }
  v8 = JointDivider_CreateInstance(window, v11, (void **)&this->m_jointDivider.ptr_);
  v7 = v8;
  if ( v8 < 0 )
  {
    v14 = 111;
    goto LABEL_19;
  }
  v7 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&coverWindow);
  return v7;
}
