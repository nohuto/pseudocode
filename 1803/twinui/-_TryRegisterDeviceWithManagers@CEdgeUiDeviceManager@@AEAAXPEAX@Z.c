/*
 * XREFs of ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x180041D7C
 * Callers:
 *     ?_RegisterAllDevices@CEdgeUiDeviceManager@@AEAAJXZ @ 0x180041DF8 (-_RegisterAllDevices@CEdgeUiDeviceManager@@AEAAJXZ.c)
 *     ?OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z @ 0x18017F930 (-OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x180026EE0 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers(CEdgeUiDeviceManager *this, void *a2)
{
  unsigned __int64 v2; // rdi
  bool v3; // al
  unsigned __int64 i; // rbx
  CEdgeUiManager *v7; // rcx
  __int64 (__fastcall *v8)(CEdgeUiManager *, void *); // rax
  int v9; // eax

  v2 = *((_QWORD *)this + 16);
  v3 = 0;
  for ( i = 0LL; i < v2; v3 = v9 >= 0 )
  {
    if ( v3 )
      break;
    v7 = *(CEdgeUiManager **)(*((_QWORD *)this + 15) + 8 * i);
    v8 = *(__int64 (__fastcall **)(CEdgeUiManager *, void *))(*(_QWORD *)v7 + 24LL);
    v9 = v8 == CEdgeUiManager::RegisterWithDeviceIfApplicable
       ? CEdgeUiManager::RegisterWithDeviceIfApplicable(v7, a2)
       : v8(v7, a2);
    ++i;
  }
}
