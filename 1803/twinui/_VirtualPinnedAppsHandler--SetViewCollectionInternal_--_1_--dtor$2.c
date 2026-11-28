/*
 * XREFs of _VirtualPinnedAppsHandler::SetViewCollectionInternal_::_1_::dtor$2 @ 0x180392C66
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall VirtualPinnedAppsHandler::SetViewCollectionInternal_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>((_QWORD *)(a2 + 96));
}
