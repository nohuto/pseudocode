/*
 * XREFs of _VirtualPinnedAppsHandler::PinAppID_::_1_::dtor$5 @ 0x180450C68
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualPinnedAppsHandler::PinAppID_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator((ObjectArrayAdapter<IApplicationView>::Iterator *)(a2 + 104));
}
