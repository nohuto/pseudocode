/*
 * XREFs of ?_RegisterForPLMNotifications@CPickerController@@IEAAJXZ @ 0x18033B928
 * Callers:
 *     ?FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ @ 0x180345050 (-FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPickerController::_RegisterForPLMNotifications(CPickerController *this)
{
  IApplicationStateChangeOutOfProcNotificationService *ptr; // r10
  __int64 result; // rax
  wchar_t *pszStringData; // rdx
  IPackageDebugSettings *v4; // r10
  wchar_t *v5; // rdx

  ptr = this->_spAppStateChangeOutOfProcNotificationService.ptr_;
  result = 0LL;
  if ( *(_OWORD *)&this->_spPkgDebugSettings.ptr_ != 0LL )
  {
    if ( this->_dwPlmNotificationCookie )
      return result;
    if ( ptr )
    {
      pszStringData = this->_spszAppId._pszStringData;
      if ( pszStringData )
        return ((__int64 (__fastcall *)(IApplicationStateChangeOutOfProcNotificationService *, wchar_t *, __int64, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate> *, unsigned int *))ptr->RegisterForApplicationStateChangesOutOfProc)(
                 ptr,
                 pszStringData,
                 3LL,
                 &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate>,
                 &this->_dwPlmNotificationCookie);
    }
    else
    {
      v4 = this->_spPkgDebugSettings.ptr_;
      if ( !v4 )
        return result;
      v5 = this->_spszPackageFullName._pszStringData;
      if ( v5 )
        return ((__int64 (__fastcall *)(IPackageDebugSettings *, wchar_t *, Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate> > >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,IPickerInternal,IEnumerationBlockOptions> >,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate> > > *, unsigned int *))v4->RegisterForPackageStateChanges)(
                 this->_spPkgDebugSettings.ptr_,
                 v5,
                 &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate> > >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,IPickerInternal,IEnumerationBlockOptions> >,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate> > >,
                 &this->_dwPlmNotificationCookie);
    }
  }
  return 2147549183LL;
}
