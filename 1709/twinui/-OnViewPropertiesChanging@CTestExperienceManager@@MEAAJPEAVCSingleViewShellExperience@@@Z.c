/*
 * XREFs of ?OnViewPropertiesChanging@CTestExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802420B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x18026001C (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18026005C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

__int64 __fastcall CTestExperienceManager::OnViewPropertiesChanging(
        CTestExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  int Width; // r14d
  int Height; // r15d
  HMONITOR v6; // rdi
  const char *v7; // r9
  unsigned int v8; // edx
  HRESULT v10; // eax
  unsigned int v11; // ebx
  tagRECT rc; // [rsp+20h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-30h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]

  if ( sender->_viewWrapper.ptr_ )
  {
    Width = (int)sender->_desiredSize.Width;
    Height = (int)sender->_desiredSize.Height;
    v6 = MonitorFromPoint(0LL, 0);
    if ( v6 == (HMONITOR)-1LL )
    {
      v8 = 71;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               v8,
               "shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
               v7);
    }
    mi.cbSize = 40;
    memset_0(&mi.rcMonitor, 0, 0x24uLL);
    if ( !GetMonitorInfoW(v6, &mi) )
    {
      v8 = 73;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               v8,
               "shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
               v7);
    }
    rc.left = (mi.rcWork.right - mi.rcWork.left - Width) / 2;
    rc.top = (mi.rcWork.bottom - mi.rcWork.top - Height) / 2;
    rc.right = rc.left + Width;
    rc.bottom = Height + rc.top;
    v10 = CSingleViewShellExperience::SetPosition(sender, &rc);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4Fu,
        "shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
        v10);
      return v11;
    }
    CSingleViewShellExperience::Show(
      (CSingleViewShellExperience *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>,
      Normal);
  }
  return 0LL;
}
