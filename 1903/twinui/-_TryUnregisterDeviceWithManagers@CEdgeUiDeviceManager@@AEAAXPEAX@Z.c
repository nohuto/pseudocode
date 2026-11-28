/*
 * XREFs of ?_TryUnregisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x1801F477C
 * Callers:
 *     ?OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z @ 0x1801F4520 (-OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiDeviceManager::_TryUnregisterDeviceWithManagers(CEdgeUiDeviceManager *this, void *hDevice)
{
  unsigned __int64 celem; // rdi
  bool v3; // al
  unsigned __int64 i; // rsi
  IEdgeUiManagerInternal *ptr; // rcx

  celem = this->_rgEdgeUiManagers._celem;
  v3 = 0;
  for ( i = 0LL; i < celem; ++i )
  {
    if ( v3 )
      break;
    ptr = this->_rgEdgeUiManagers._parray[i].ptr_;
    v3 = ptr->UnregisterWithDeviceIfApplicable(ptr, hDevice) >= 0;
  }
}
