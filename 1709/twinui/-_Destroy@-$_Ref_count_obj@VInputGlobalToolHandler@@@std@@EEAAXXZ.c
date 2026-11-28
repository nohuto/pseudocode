/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VInputGlobalToolHandler@@@std@@EEAAXXZ @ 0x18028FA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_obj<InputGlobalToolHandler>::_Destroy(
        std::_Ref_count_obj<InputGlobalToolHandler> *this)
{
  InputGlobalToolHandler::~InputGlobalToolHandler((InputGlobalToolHandler *)&this->_Storage);
}
