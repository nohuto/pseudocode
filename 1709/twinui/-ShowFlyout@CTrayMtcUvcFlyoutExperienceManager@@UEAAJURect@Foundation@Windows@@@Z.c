/*
 * XREFs of ?ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x180246440
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCredentialReset@@YA_NXZ @ 0x18001E9E4 (-IsCredentialReset@@YA_NXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z @ 0x18025BFA8 (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z.c)
 */

__int64 __fastcall CTrayMtcUvcFlyoutExperienceManager::ShowFlyout(
        CTrayMtcUvcFlyoutExperienceManager *this,
        Windows::Foundation::Rect *trayItemRect)
{
  bool v4; // zf
  CBaseTrayFlyoutExperienceManager *ptr; // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = !IsCredentialReset();
  ptr = this->_spBaseFlyoutManager.ptr_;
  if ( v4 )
    ptr->_viewExperience._zbidDefault = ZBID_IMMERSIVE_NOTIFICATION;
  else
    ptr->_viewExperience._zbidDefault = ZBID_ABOVELOCK_UX;
  v6 = CBaseTrayFlyoutExperienceManager::ShowFlyout(this->_spBaseFlyoutManager.ptr_, trayItemRect);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x4Eu,
    "shell\\twinui\\experiencemanagers\\lib\\traymtcuvcflyoutexperience.cpp",
    v6);
  return v7;
}
