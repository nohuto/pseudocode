/*
 * XREFs of _VirtualPinnedAppsHandler::SetViewCollectionInternal_::_1_::dtor$3 @ 0x180112870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall VirtualPinnedAppsHandler::SetViewCollectionInternal_::_1_::dtor_3(
        __int64 a1,
        ObjectArrayAdapter<IApplicationView>::Iterator *a2)
{
  ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(a2 + 3);
}
