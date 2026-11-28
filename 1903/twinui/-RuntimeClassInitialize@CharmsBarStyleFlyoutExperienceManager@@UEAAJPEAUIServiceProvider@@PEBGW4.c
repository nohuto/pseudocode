/*
 * XREFs of ?RuntimeClassInitialize@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBGW4LIGHT_DISMISS_FLAGS@@1@Z @ 0x180223190
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?4UIServiceProvider@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800939C0 (--$-4UIServiceProvider@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@.c)
 *     ?RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBGW4LIGHT_DISMISS_FLAGS@@1@Z @ 0x1802230D0 (-RuntimeClassInitialize@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUIServiceProvider@@PEBGW4LIGHT.c)
 */

__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::RuntimeClassInitialize(
        CharmsBarStyleFlyoutExperienceManager *this,
        IServiceProvider *pServiceProvider,
        wchar_t *pHostAUMID,
        LIGHT_DISMISS_FLAGS flyoutDismissFlags,
        wchar_t *pShellExperienceId)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v7 = CBaseTrayFlyoutExperienceManager::RuntimeClassInitialize(
         this,
         pServiceProvider,
         pHostAUMID,
         flyoutDismissFlags,
         pShellExperienceId);
  v8 = v7;
  if ( v7 >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=<IServiceProvider>(
      &this->_unkSite,
      (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)pServiceProvider);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x451u,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v7);
    return v8;
  }
}
