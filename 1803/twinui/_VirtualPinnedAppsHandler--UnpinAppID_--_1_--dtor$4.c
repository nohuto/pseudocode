/*
 * XREFs of _VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor$4 @ 0x180395465
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>((_QWORD *)(a2 + 120));
}
