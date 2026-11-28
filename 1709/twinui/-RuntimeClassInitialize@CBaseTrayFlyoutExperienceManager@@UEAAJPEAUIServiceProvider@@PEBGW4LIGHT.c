/*
 * XREFs of ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBGW4LIGHT_DISMISS_FLAGS@@1@Z @ 0x18025BB00
 * Callers:
 *     ?RuntimeClassInitialize@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBGW4LIGHT_DISMISS_FLAGS@@1@Z @ 0x18025BBA0 (-RuntimeClassInitialize@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBGW4.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z @ 0x18025A3E8 (-Initialize@CBaseTrayFlyoutExperienceManager@@AEAAJPEAUIServiceProvider@@PEBG1@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::RuntimeClassInitialize(
        CBaseTrayFlyoutExperienceManager *this,
        IAppLayoutItem *pServiceProvider,
        wchar_t *pHostAUMID,
        LIGHT_DISMISS_FLAGS flyoutDismissFlags,
        wchar_t *pShellExperienceId)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  this->_flyoutDismissFlags = flyoutDismissFlags;
  v5 = CBaseTrayFlyoutExperienceManager::Initialize(this, pServiceProvider, pHostAUMID, pShellExperienceId);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x40u,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v5);
  return v6;
}
