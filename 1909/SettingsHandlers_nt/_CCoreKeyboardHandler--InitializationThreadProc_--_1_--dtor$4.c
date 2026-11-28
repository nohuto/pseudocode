/*
 * XREFs of _CCoreKeyboardHandler::InitializationThreadProc_::_1_::dtor$4 @ 0x1800913CD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CCoreKeyboardHandler::InitializationThreadProc_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  wil::cloud_store::BufferDeleter::~BufferDeleter((wil::cloud_store::BufferDeleter *)(a2 + 72));
}
