/*
 * XREFs of _CWakeUI::_SetPopupCommand_::_1_::dtor$0 @ 0x1804833F3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CWakeUI::_SetPopupCommand_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((_QWORD *)(a2 + 32));
}
