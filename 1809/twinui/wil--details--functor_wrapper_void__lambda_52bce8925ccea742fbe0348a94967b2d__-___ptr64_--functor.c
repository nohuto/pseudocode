/*
 * XREFs of wil::details::functor_wrapper_void__lambda_52bce8925ccea742fbe0348a94967b2d__&___ptr64_::functor_wrapper_void__lambda_52bce8925ccea742fbe0348a94967b2d__&___ptr64_ @ 0x18009464C
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x180013CAC (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 * Callees:
 *     ??0IFunctor@details@wil@@QEAA@XZ @ 0x1800F0B98 (--0IFunctor@details@wil@@QEAA@XZ.c)
 */

wil::details::IFunctor *__fastcall wil::details::functor_wrapper_void__lambda_52bce8925ccea742fbe0348a94967b2d______ptr64_::functor_wrapper_void__lambda_52bce8925ccea742fbe0348a94967b2d______ptr64_(
        wil::details::IFunctor *a1,
        __int64 a2)
{
  wil::details::IFunctor::IFunctor(a1);
  *((_QWORD *)a1 + 1) = a2;
  *(_QWORD *)a1 = &off_18045D028;
  return a1;
}
