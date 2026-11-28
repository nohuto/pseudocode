/*
 * XREFs of wil::details::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38__&_::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38__&_ @ 0x18004A5CC
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x180011204 (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 * Callees:
 *     ??0IFunctor@details@wil@@QEAA@XZ @ 0x180112510 (--0IFunctor@details@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38____::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38____(
        wil::details::IFunctor *functor_,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *a2)
{
  wil::details::IFunctor::IFunctor(functor_);
  functor_[1].__vftable = (wil::details::IFunctor_vtbl *)a2;
  functor_->__vftable = (wil::details::IFunctor_vtbl *)wil::details::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38____::_vftable_;
}
