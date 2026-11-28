/*
 * XREFs of ?UnregisterInputUsage@WindowManagementEvents@@UEAAJPEAUIWindowManagementInputUsageEvents@@@Z @ 0x1803FCBC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterInputUsage(
        WindowManagementEvents *this,
        IWindowManagementInputUsageEvents *events)
{
  IWindowManagementInputUsageEvents *celemCapacity; // rcx

  celemCapacity = (IWindowManagementInputUsageEvents *)this->_rgPublish._celemCapacity;
  if ( celemCapacity != events )
    return 2147500037LL;
  if ( celemCapacity )
  {
    this->_rgPublish._celemCapacity = 0LL;
    celemCapacity->Release(celemCapacity);
  }
  return 0LL;
}
