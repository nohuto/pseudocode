/*
 * XREFs of wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__&___ptr64_::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__&___ptr64_ @ 0x1801D9E2C
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x1801E0CA4 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ??0IFunctor@details@wil@@QEAA@XZ @ 0x18009B714 (--0IFunctor@details@wil@@QEAA@XZ.c)
 */

wil::details::IFunctor *__fastcall wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71______ptr64_::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71______ptr64_(
        wil::details::IFunctor *a1,
        __int64 a2)
{
  wil::details::IFunctor::IFunctor(a1);
  *((_QWORD *)a1 + 1) = a2;
  *(_QWORD *)a1 = &off_1804210F8;
  return a1;
}
