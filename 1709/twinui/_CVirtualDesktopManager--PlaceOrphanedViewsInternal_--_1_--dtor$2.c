/*
 * XREFs of _CVirtualDesktopManager::PlaceOrphanedViewsInternal_::_1_::dtor$2 @ 0x1801104BC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CVirtualDesktopManager::PlaceOrphanedViewsInternal_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator((ObjectArrayAdapter<IApplicationView>::Iterator *)(a2 + 64));
}
