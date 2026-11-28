/*
 * XREFs of ?RepositionInputDialMenuIfIntersectsWithIHM@CInputDialExperienceManager@@UEAAJXZ @ 0x18027B6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z @ 0x180227708 (-SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::RepositionInputDialMenuIfIntersectsWithIHM(
        CInputDialExperienceManager *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( IsRectEmpty((const RECT *)((char *)&this->_sessionIdleDetector.ptr_ + 4)) )
    return 0LL;
  if ( SLODWORD(this->_sessionIdleDetector.ptr_) <= (signed int)this->_sessionIdleDetectorCookie )
    return 0LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x313u,
    "RepositionInputDialMenu");
  LODWORD(this->_sessionIdleDetector.ptr_) = this->_sessionIdleDetectorCookie;
  v2 = CSingleViewShellExperience::SetPosition(
         (CSingleViewShellExperience *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>,
         (const tagRECT *)((char *)&this->_viewExperience._tokenTest.value + 4));
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x315u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v2);
  return v3;
}
