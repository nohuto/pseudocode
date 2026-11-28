/*
 * XREFs of wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__&_::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__&_ @ 0x18026AD80
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x1802725BC (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ??0IFunctor@details@wil@@QEAA@XZ @ 0x180112510 (--0IFunctor@details@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71____::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71____(
        wil::details::IFunctor *functor_,
        unsigned int *a2)
{
  wil::details::IFunctor::IFunctor(functor_);
  functor_[1].__vftable = (wil::details::IFunctor_vtbl *)a2;
  functor_->__vftable = (wil::details::IFunctor_vtbl *)wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71____::_vftable_;
}
