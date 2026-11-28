/*
 * XREFs of CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::Invoke @ 0x1801E02B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ChromeControlsInvokeBack@AEAPEAUIImmersiveApplication@@AEAI@ChromeControlsTelemetryImpl@@SAXAEAPEAUIImmersiveApplication@@AEAI@Z @ 0x18049A1B4 (--$ChromeControlsInvokeBack@AEAPEAUIImmersiveApplication@@AEAI@ChromeControlsTelemetryImpl@@SAXA.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::Invoke(
        __int64 hr,
        unsigned int a2)
{
  IImmersiveApplication *v2; // rax
  IImmersiveApplication *v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(IImmersiveApplication **)(hr + 56);
  v5 = a2;
  v4 = v2;
  ChromeControlsTelemetryImpl::ChromeControlsInvokeBack<IImmersiveApplication * &,unsigned int &>(&v4, &v5);
  return 0LL;
}
