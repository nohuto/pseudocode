/*
 * XREFs of ?put_ItemId@RadialControllerMenuItemInvokedArgs@@UEAAJI@Z @ 0x180091A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RadialControllerMenuItemInvokedArgs::put_ItemId(CDevicesFlow *this, DEVICESFLOW_FLAGS flags)
{
  *(_DWORD *)this->_guidID.Data4 = flags;
  return 0LL;
}
