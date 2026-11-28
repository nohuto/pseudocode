/*
 * XREFs of ??1?$InvokeHelper@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@UEAA@XZ @ 0x180370944
 * Callers:
 *     ??$Invoke@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@QEAAJAEBV_lambda_e1658df759b9e7b632df08ec3881aefa_@@@Z @ 0x18036FFB4 (--$Invoke@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@QEAAJAEBV_lambda_e1658.c)
 *     ??_G?$InvokeHelper@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@UEAAPEAXI@Z @ 0x180370AD0 (--_G-$InvokeHelper@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18000B9B8 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper<_lambda_e1658df759b9e7b632df08ec3881aefa_>::~InvokeHelper<_lambda_e1658df759b9e7b632df08ec3881aefa_>(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &CSafeElementProxy::InvokeHelper<_lambda_e1658df759b9e7b632df08ec3881aefa_>::`vftable';
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 24));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
