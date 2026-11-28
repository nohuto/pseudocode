/*
 * XREFs of wil::details::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38__&_::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38__&_ @ 0x18008E38C
 * Callers:
 *     ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x180010DE8 (-_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4Ap.c)
 * Callees:
 *     ??0IFunctor@details@wil@@QEAA@XZ @ 0x180113630 (--0IFunctor@details@wil@@QEAA@XZ.c)
 */

wil::details::IFunctor *__fastcall wil::details::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38____::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38____(
        wil::details::IFunctor *a1,
        __int64 a2)
{
  wil::details::IFunctor::IFunctor(a1);
  *((_QWORD *)a1 + 1) = a2;
  *(_QWORD *)a1 = &off_180479240;
  return a1;
}
