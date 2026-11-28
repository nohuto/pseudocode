/*
 * XREFs of ?Dispatch@NonAgileDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x180032AF0
 * Callers:
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180032C50 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NonAgileDispatcher::Dispatch(NonAgileDispatcher *this, struct IAsyncCallback *a2)
{
  __int64 (__fastcall *v2)(__int64); // rax

  v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL);
  if ( (char *)v2 == (char *)CAsyncCallbackWithLambda__lambda_195bdc8aea0e6360304a9d540db502c1___::Invoke )
    return CAsyncCallbackWithLambda__lambda_195bdc8aea0e6360304a9d540db502c1___::Invoke(a2, 0LL);
  if ( (char *)v2 == (char *)CAsyncCallbackWithLambda__lambda_f868c8fb7e7e001a45021f3427250800___::Invoke )
    return CAsyncCallbackWithLambda__lambda_f868c8fb7e7e001a45021f3427250800___::Invoke(a2, 0LL);
  if ( v2 == CAsyncCallbackWithLambda__lambda_68b1081626c6c2dd64f526c9c1f03496___::Invoke )
    return CAsyncCallbackWithLambda__lambda_68b1081626c6c2dd64f526c9c1f03496___::Invoke((__int64)a2);
  return ((__int64 (__fastcall *)(struct IAsyncCallback *, _QWORD))v2)(a2, 0LL);
}
