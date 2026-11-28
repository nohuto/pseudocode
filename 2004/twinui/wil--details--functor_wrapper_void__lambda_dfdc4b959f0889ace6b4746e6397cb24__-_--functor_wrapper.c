/*
 * XREFs of wil::details::functor_wrapper_void__lambda_dfdc4b959f0889ace6b4746e6397cb24__&_::functor_wrapper_void__lambda_dfdc4b959f0889ace6b4746e6397cb24__&_ @ 0x180243214
 * Callers:
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18024808C (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     ??0IFunctor@details@wil@@QEAA@XZ @ 0x18011105C (--0IFunctor@details@wil@@QEAA@XZ.c)
 */

wil::details::IFunctor *__fastcall wil::details::functor_wrapper_void__lambda_dfdc4b959f0889ace6b4746e6397cb24____::functor_wrapper_void__lambda_dfdc4b959f0889ace6b4746e6397cb24____(
        wil::details::IFunctor *a1,
        __int64 a2)
{
  wil::details::IFunctor::IFunctor(a1);
  *((_QWORD *)a1 + 1) = a2;
  *(_QWORD *)a1 = off_18045F818;
  return a1;
}
