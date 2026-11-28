/*
 * XREFs of ?VirtualDesktopDestroyBegin@SwitchItemFilteredCollection@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1800B97F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SwitchItemFilteredCollection::VirtualDesktopDestroyBegin(
        SwitchItemFilteredCollection *this,
        IVirtualDesktop *pDesktopDestroyed,
        IVirtualDesktop *pDesktopFallback)
{
  ++HIDWORD(this->_eventListeners._rgspCallbacks._celemCapacity);
  return 0LL;
}
