/*
 * XREFs of ?get_ViewWrapper@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180046E60
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180080B24 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::get_ViewWrapper(
        CShellExperienceViewStateChangedEventArgs *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **value)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)&this->gap10;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *value = *(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&this->gap10;
  return 0LL;
}
