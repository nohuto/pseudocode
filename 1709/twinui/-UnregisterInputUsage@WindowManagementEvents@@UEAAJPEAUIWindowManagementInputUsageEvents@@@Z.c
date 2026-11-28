/*
 * XREFs of ?UnregisterInputUsage@WindowManagementEvents@@UEAAJPEAUIWindowManagementInputUsageEvents@@@Z @ 0x1804602F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterInputUsage(
        WindowManagementEvents *this,
        IWindowManagementInputUsageEvents *events)
{
  unsigned __int64 celemCapacity; // rdx

  if ( (IWindowManagementInputUsageEvents *)this->_rgPublish._celemCapacity != events )
    return 2147500037LL;
  celemCapacity = this->_rgPublish._celemCapacity;
  if ( celemCapacity )
  {
    this->_rgPublish._celemCapacity = 0LL;
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)celemCapacity + 16LL))(celemCapacity);
  }
  return 0LL;
}
