/*
 * XREFs of wil::details::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38__&_::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38__&_ @ 0x18009DF8C
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x18001B350 (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 * Callees:
 *     ??0IFunctor@details@wil@@QEAA@XZ @ 0x18011105C (--0IFunctor@details@wil@@QEAA@XZ.c)
 */

wil::details::IFunctor *__fastcall wil::details::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38____::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38____(
        wil::details::IFunctor *a1,
        __int64 a2)
{
  wil::details::IFunctor::IFunctor(a1);
  *((_QWORD *)a1 + 1) = a2;
  *(_QWORD *)a1 = &off_180446950;
  return a1;
}
