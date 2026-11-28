/*
 * XREFs of ?GetResponse@InterruptButton@@QEAA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ @ 0x180304034
 * Callers:
 *     ?OnEvent@ConflictItemTile@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180305A50 (-OnEvent@ConflictItemTile@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@InterruptButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180305B80 (-OnEvent@InterruptButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InterruptButton::GetResponse(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int Int; // ebx

  Value = DirectUI::Element::GetValue(
            a1,
            (const struct DirectUI::PropertyInfo *(*)(void))InterruptButton::ResponseProp,
            2,
            0LL);
  Int = DirectUI::Value::GetInt(Value);
  DirectUI::Value::Release(Value);
  return Int;
}
