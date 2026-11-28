/*
 * XREFs of ?SetResponse@InterruptButton@@QEAAJW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x1803097D0
 * Callers:
 *     ?_Initialize@ConflictItemTile@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAVCollectedConflictTelemetry@@@Z @ 0x18031010C (-_Initialize@ConflictItemTile@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATIO.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InterruptButton::SetResponse(DirectUI::Element *a1, unsigned int a2)
{
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(a2, 0LL);
  v4 = Int;
  if ( !Int )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(
         a1,
         (const struct DirectUI::PropertyInfo *(*)(void))InterruptButton::ResponseProp,
         1,
         Int);
  DirectUI::Value::Release(v4);
  return v6;
}
