/*
 * XREFs of _InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool_::_1_::dtor$1 @ 0x1802862E3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool_::_1_::dtor_1(
        __int64 a1,
        InputDialAppToolsInfo *a2)
{
  std::vector<InputDialMenuItem>::~vector<InputDialMenuItem>(a2 + 1);
}
