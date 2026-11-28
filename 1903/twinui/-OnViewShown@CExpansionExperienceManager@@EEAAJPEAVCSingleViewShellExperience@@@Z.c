/*
 * XREFs of ?OnViewShown@CExpansionExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180220400
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRegisterWithLightDismiss@SingleViewLightDismissHelper@@AEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022BDA4 (-InternalRegisterWithLightDismiss@SingleViewLightDismissHelper@@AEAAJW4LIGHT_DISMISS_FLAGS@@PEAU.c)
 */

__int64 __fastcall CExpansionExperienceManager::OnViewShown(
        CExpansionExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SingleViewLightDismissHelper::InternalRegisterWithLightDismiss(
         (SingleViewLightDismissHelper *)&this->_viewExperience._agileUnboost,
         LDF_DISMISS_ON_FOCUS_LOST|LDF_EAT_INPUT_ONLY_IN_TABLET_MODE,
         (ILightDismissNotification *)((unsigned __int64)&this[-1]._viewExperience._isViewStateChanging & -(__int64)(this != (CExpansionExperienceManager *)40)),
         sender->_viewWrapper.ptr_);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x37u,
      "shell\\twinui\\experiencemanagers\\corelib\\lightdismisshelper.cpp",
      v2);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3Au,
      "shell\\twinui\\experiencemanagers\\lib\\expansionexperiencemanager.cpp",
      v3);
  }
  return v3;
}
