/*
 * XREFs of ?UnregisterJointResize@WindowManagementEvents@@UEAAJPEAUIWindowManagementJointResizeEvents@@@Z @ 0x1803FCC00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterJointResize(
        WindowManagementEvents *this,
        CImmersiveShellComponent::ISC_SERVICE *events)
{
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rcx

  parrayT = this->_rgPublish._parrayT;
  if ( parrayT != events )
    return 2147500037LL;
  if ( parrayT )
  {
    this->_rgPublish._parrayT = 0LL;
    (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)&parrayT->guidService.Data1 + 16LL))(parrayT);
  }
  return 0LL;
}
