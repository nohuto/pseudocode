/*
 * XREFs of ?get_ViewWrapper@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180026160
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::get_ViewWrapper(
        CShellExperienceViewStateChangedEventArgs *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **value)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v4; // rcx
  __int64 result; // rax

  v4 = *(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&this->gap10;
  if ( v4 )
  {
    v4->AddRef(v4);
    v4 = *(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)&this->gap10;
  }
  result = 0LL;
  *value = v4;
  return result;
}
