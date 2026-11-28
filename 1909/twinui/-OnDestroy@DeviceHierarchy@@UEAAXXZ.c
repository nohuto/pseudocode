/*
 * XREFs of ?OnDestroy@DeviceHierarchy@@UEAAXXZ @ 0x18045BAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z @ 0x18045CC38 (-_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z.c)
 */

void __fastcall DeviceHierarchy::OnDestroy(HWND *this)
{
  HWND v2; // rcx

  if ( (unsigned int)WinSqmIsOptedIn(this) && !*((_BYTE *)this + 440) && this[59] )
    DeviceHierarchy::_WriteUserActionSqm(this, 0LL);
  v2 = this[56];
  if ( v2 )
    DestroyWindow(v2);
  FlowUIBase::OnDestroy((FlowUIBase *)this);
}
