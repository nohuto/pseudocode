/*
 * XREFs of _CVirtualDesktopManager::PlaceOrphanedViewsInternal_::_1_::dtor$1 @ 0x1803865D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CVirtualDesktopManager::PlaceOrphanedViewsInternal_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>((_QWORD *)(a2 + 48));
}
