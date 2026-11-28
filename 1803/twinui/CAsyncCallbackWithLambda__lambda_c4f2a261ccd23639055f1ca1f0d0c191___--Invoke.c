/*
 * XREFs of CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::Invoke @ 0x180123910
 * Callers:
 *     <none>
 * Callees:
 *     ??$ChromeControlsInvokeBack@AEAPEAUIImmersiveApplication@@AEAI@ChromeControlsTelemetryImpl@@SAXAEAPEAUIImmersiveApplication@@AEAI@Z @ 0x1803D538C (--$ChromeControlsInvokeBack@AEAPEAUIImmersiveApplication@@AEAI@ChromeControlsTelemetryImpl@@SAXA.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::Invoke(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v5 = a2;
  v4 = v2;
  ChromeControlsTelemetryImpl::ChromeControlsInvokeBack<IImmersiveApplication * &,unsigned int &>(&v4, &v5);
  return 0LL;
}
