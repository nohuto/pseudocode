/*
 * XREFs of wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__&_::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71__&_ @ 0x1802431DC
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18000831C (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ??0IFunctor@details@wil@@QEAA@XZ @ 0x18011105C (--0IFunctor@details@wil@@QEAA@XZ.c)
 */

wil::details::IFunctor *__fastcall wil::details::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71____::functor_wrapper_void__lambda_4a52b3db69be5130a770936f7c7cae71____(
        wil::details::IFunctor *a1,
        __int64 a2)
{
  wil::details::IFunctor::IFunctor(a1);
  *((_QWORD *)a1 + 1) = a2;
  *(_QWORD *)a1 = off_18045F820;
  return a1;
}
