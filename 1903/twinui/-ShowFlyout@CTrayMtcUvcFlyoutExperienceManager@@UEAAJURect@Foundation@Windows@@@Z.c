/*
 * XREFs of ?ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x18020D6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsCredentialReset@@YA_NXZ @ 0x180056B30 (-IsCredentialReset@@YA_NXZ.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z @ 0x18022354C (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z.c)
 */

__int64 __fastcall CTrayMtcUvcFlyoutExperienceManager::ShowFlyout(
        CTrayMtcUvcFlyoutExperienceManager *this,
        Windows::Foundation::Rect *trayItemRect)
{
  bool v4; // zf
  ZBID v5; // eax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = !IsCredentialReset();
  v5 = ZBID_ABOVELOCK_UX;
  if ( v4 )
    v5 = ZBID_IMMERSIVE_NOTIFICATION;
  this->_spBaseFlyoutManager.ptr_->_viewExperience._zbidDefault = v5;
  v6 = CBaseTrayFlyoutExperienceManager::ShowFlyout(this->_spBaseFlyoutManager.ptr_, trayItemRect);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x4Eu,
    "shell\\twinui\\experiencemanagers\\lib\\traymtcuvcflyoutexperience.cpp",
    v6);
  return v7;
}
