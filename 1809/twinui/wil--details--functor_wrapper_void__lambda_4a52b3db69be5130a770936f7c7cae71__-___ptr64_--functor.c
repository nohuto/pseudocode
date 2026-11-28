/*
 * XREFs of wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__&___ptr64_::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__&___ptr64_ @ 0x18024EAE4
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180255D9C (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ??0IFunctor@details@wil@@QEAA@XZ @ 0x1800F0B98 (--0IFunctor@details@wil@@QEAA@XZ.c)
 */

wil::details::IFunctor *__fastcall wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71______ptr64_::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71______ptr64_(
        wil::details::IFunctor *a1,
        __int64 a2)
{
  wil::details::IFunctor::IFunctor(a1);
  *((_QWORD *)a1 + 1) = a2;
  *(_QWORD *)a1 = &off_18047C490;
  return a1;
}
