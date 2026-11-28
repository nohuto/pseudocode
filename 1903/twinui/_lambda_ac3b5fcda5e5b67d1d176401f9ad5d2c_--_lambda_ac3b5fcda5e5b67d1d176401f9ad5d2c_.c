/*
 * XREFs of _lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_::_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_ @ 0x1801EAB50
 * Callers:
 *     wil::run_when_complete_nothrow_IUnknown_Windows::Internal::ComposableShell::Tabs::TabThumbnail____lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__Windows::Internal::ComposableShell::Tabs::ITabThumbnail___ @ 0x1801EAAB0 (wil--run_when_complete_nothrow_IUnknown_Windows--Internal--ComposableShell--Tabs--TabThumbnail__.c)
 *     wistd::__function::__func__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__void___cdecl(long_Windows::Internal::ComposableShell::Tabs::ITabThumbnail__)_::__move @ 0x1801F0410 (wistd--__function--__func__lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c__void___cdecl(lo_ea_1801F0410.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_::_lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c_(
        CDCompShellTabThumbnail::RuntimeClassInitialize::__l2::<lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c> *__that,
        CDCompShellTabThumbnail *const *a2)
{
  CDCompShellTabThumbnail::RuntimeClassInitialize::__l2::<lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c> *v2; // rdx

  __that->__this = *a2;
  v2 = (CDCompShellTabThumbnail::RuntimeClassInitialize::__l2::<lambda_ac3b5fcda5e5b67d1d176401f9ad5d2c> *)(a2 + 1);
  __that->strongThis.ptr_ = 0LL;
  if ( &__that->strongThis != (Microsoft::WRL::ComPtr<CDCompShellTabThumbnail> *)v2 )
  {
    __that->strongThis.ptr_ = v2->__this;
    v2->__this = 0LL;
  }
}
