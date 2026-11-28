/*
 * XREFs of ?default_error_condition@error_category@std@@UEBA?AVerror_condition@2@H@Z @ 0x180148EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::error_condition *__fastcall std::error_category::default_error_condition(
        std::error_category *this,
        std::error_condition *result,
        int _Errval)
{
  std::error_condition *v3; // rax

  result->_Myval = _Errval;
  v3 = result;
  result->_Mycat = this;
  return v3;
}
