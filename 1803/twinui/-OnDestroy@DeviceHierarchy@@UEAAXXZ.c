/*
 * XREFs of ?OnDestroy@DeviceHierarchy@@UEAAXXZ @ 0x1803F5F80
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z @ 0x1803F6FE8 (-_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z.c)
 */

void __fastcall DeviceHierarchy::OnDestroy(HWND *this)
{
  HWND v2; // rcx

  if ( (unsigned int)WinSqmIsOptedIn(this) && !*((_BYTE *)this + 432) && this[58] )
    DeviceHierarchy::_WriteUserActionSqm(this, 0LL);
  v2 = this[55];
  if ( v2 )
    DestroyWindow(v2);
  FlowUIBase::OnDestroy((FlowUIBase *)this);
}
