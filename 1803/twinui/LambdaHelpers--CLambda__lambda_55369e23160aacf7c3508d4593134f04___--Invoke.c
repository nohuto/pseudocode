/*
 * XREFs of LambdaHelpers::CLambda__lambda_55369e23160aacf7c3508d4593134f04___::Invoke @ 0x1803E4A20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18001AFC8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall LambdaHelpers::CLambda__lambda_55369e23160aacf7c3508d4593134f04___::Invoke(__int64 a1, void *a2)
{
  wil::details::SetEvent(*(wil::details **)(*(_QWORD *)(a1 + 16) + 32LL), a2);
  return 0LL;
}
