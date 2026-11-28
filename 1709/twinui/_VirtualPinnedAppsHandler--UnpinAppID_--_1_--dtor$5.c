/*
 * XREFs of _VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor$5 @ 0x180452CCA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualPinnedAppsHandler::UnpinAppID_::_1_::dtor_5(
        __int64 a1,
        ObjectArrayAdapter<IApplicationView>::Iterator *a2)
{
  ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(a2 + 4);
}
