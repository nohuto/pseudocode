/*
 * XREFs of ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x18009F3D4
 * Callers:
 *     ?_RegisterAllDevices@CEdgeUiDeviceManager@@AEAAJXZ @ 0x18009F4EC (-_RegisterAllDevices@CEdgeUiDeviceManager@@AEAAJXZ.c)
 *     ?OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z @ 0x180232290 (-OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x180036790 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers(
        CEdgeUiDeviceManager *this,
        IAppLayoutItem *hDevice)
{
  unsigned __int64 celem; // rdi
  bool v3; // al
  unsigned __int64 i; // rbx
  IEdgeUiManagerInternal *ptr; // rcx
  __int64 (__fastcall *RegisterWithDeviceIfApplicable)(CEdgeUiManager *, IAppLayoutItem *); // rax
  int v9; // eax

  celem = this->_rgEdgeUiManagers._celem;
  v3 = 0;
  for ( i = 0LL; i < celem; v3 = v9 >= 0 )
  {
    if ( v3 )
      break;
    ptr = this->_rgEdgeUiManagers._parray[i].ptr_;
    RegisterWithDeviceIfApplicable = (__int64 (__fastcall *)(CEdgeUiManager *, IAppLayoutItem *))ptr->RegisterWithDeviceIfApplicable;
    v9 = RegisterWithDeviceIfApplicable == CEdgeUiManager::RegisterWithDeviceIfApplicable
       ? CEdgeUiManager::RegisterWithDeviceIfApplicable((CEdgeUiManager *)ptr, hDevice)
       : RegisterWithDeviceIfApplicable((CEdgeUiManager *)ptr, hDevice);
    ++i;
  }
}
