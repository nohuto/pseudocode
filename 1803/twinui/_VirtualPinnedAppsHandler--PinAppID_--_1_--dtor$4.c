/*
 * XREFs of _VirtualPinnedAppsHandler::PinAppID_::_1_::dtor$4 @ 0x1803925D5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall VirtualPinnedAppsHandler::PinAppID_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>((_QWORD *)(a2 + 128));
}
