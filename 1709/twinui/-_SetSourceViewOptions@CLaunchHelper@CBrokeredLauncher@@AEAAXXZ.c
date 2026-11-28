/*
 * XREFs of ?_SetSourceViewOptions@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x1801B1438
 * Callers:
 *     ?_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ @ 0x1801AEE50 (-_GetProperties@CLaunchHelper@CBrokeredLauncher@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBrokeredLauncher::CLaunchHelper::_SetSourceViewOptions(CBrokeredLauncher::CLaunchHelper *this)
{
  Windows::System::ILauncherOptions *ptr; // rdi
  void (__fastcall **v3)(Windows::System::IFolderLauncherOptions *, GUID *, Microsoft::WRL::ComPtr<Windows::System::ILauncherViewOptions> *); // rax
  Windows::System::IFolderLauncherOptions *pFolderOptions; // rcx
  Windows::UI::ViewManagement::ViewSizePreference remainingView; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::System::ILauncherViewOptions> launcherViewOptions; // [rsp+48h] [rbp+10h] BYREF

  launcherViewOptions.ptr_ = 0LL;
  ptr = this->_pOptions.ptr_;
  if ( ptr )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launcherViewOptions);
    v3 = (void (__fastcall **)(Windows::System::IFolderLauncherOptions *, GUID *, Microsoft::WRL::ComPtr<Windows::System::ILauncherViewOptions> *))ptr->__vftable;
    pFolderOptions = (Windows::System::IFolderLauncherOptions *)ptr;
  }
  else
  {
    if ( !this->_pFolderOptions )
      goto LABEL_18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launcherViewOptions);
    pFolderOptions = this->_pFolderOptions;
    v3 = (void (__fastcall **)(Windows::System::IFolderLauncherOptions *, GUID *, Microsoft::WRL::ComPtr<Windows::System::ILauncherViewOptions> *))pFolderOptions->__vftable;
  }
  (*v3)(pFolderOptions, &GUID_8a9b29f1_7ca7_49de_9bd3_3c5b7184f616, &launcherViewOptions);
  if ( launcherViewOptions.ptr_
    && launcherViewOptions.ptr_->get_DesiredRemainingView(launcherViewOptions.ptr_, &remainingView) >= 0 )
  {
    switch ( remainingView )
    {
      case ViewSizePreference_UseLess:
        this->_avspSource = AVSP_USE_LESS;
        break;
      case ViewSizePreference_UseHalf:
        this->_avspSource = AVSP_USE_HALF;
        break;
      case ViewSizePreference_UseMore:
        this->_avspSource = AVSP_USE_MORE;
        break;
      case ViewSizePreference_UseMinimum:
        this->_avspSource = AVSP_USE_MINIMUM;
        break;
      case ViewSizePreference_UseNone:
        this->_avspSource = AVSP_USE_NONE;
        break;
      default:
        this->_avspSource = AVSP_DEFAULT;
        break;
    }
  }
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&launcherViewOptions);
}
