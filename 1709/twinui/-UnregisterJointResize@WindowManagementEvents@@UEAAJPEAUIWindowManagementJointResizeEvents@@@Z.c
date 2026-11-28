/*
 * XREFs of ?UnregisterJointResize@WindowManagementEvents@@UEAAJPEAUIWindowManagementJointResizeEvents@@@Z @ 0x180460330
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterJointResize(
        WindowManagementEvents *this,
        IWindowManagementJointResizeEvents *events)
{
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rdx

  if ( (IWindowManagementJointResizeEvents *)this->_rgPublish._parrayT != events )
    return 2147500037LL;
  parrayT = this->_rgPublish._parrayT;
  if ( parrayT )
  {
    this->_rgPublish._parrayT = 0LL;
    (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)&parrayT->guidService.Data1 + 16LL))(parrayT);
  }
  return 0LL;
}
