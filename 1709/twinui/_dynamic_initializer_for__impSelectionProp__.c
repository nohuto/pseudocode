/*
 * XREFs of _dynamic_initializer_for__impSelectionProp__ @ 0x180004500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Value *(*dynamic_initializer_for__impSelectionProp__())(void)
{
  struct DirectUI::Value *(*result)(void); // rax

  result = DirectUI::Value::GetElementNull;
  impSelectionProp.DefaultProc = (DirectUI::Value *(__fastcall *)())DirectUI::Value::GetElementNull;
  return result;
}
