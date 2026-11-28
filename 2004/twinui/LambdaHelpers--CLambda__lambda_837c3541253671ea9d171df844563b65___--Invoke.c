/*
 * XREFs of LambdaHelpers::CLambda__lambda_837c3541253671ea9d171df844563b65___::Invoke @ 0x180414970
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18009C220 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall LambdaHelpers::CLambda__lambda_837c3541253671ea9d171df844563b65___::Invoke(__int64 a1, void *a2)
{
  wil::details::SetEvent(*(wil::details **)(*(_QWORD *)(a1 + 16) + 32LL), a2);
  return 0LL;
}
