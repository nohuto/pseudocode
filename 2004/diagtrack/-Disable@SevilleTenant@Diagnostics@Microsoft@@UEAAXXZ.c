/*
 * XREFs of ?Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023D2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180041A10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x18023D1A4 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@.c)
 *     ?TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023D748 (-TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SevilleTenant::Disable(Microsoft::Diagnostics::SevilleTenant *this)
{
  std::_Mutex_base *v2; // rbx
  __int64 v3; // rdx

  v2 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 712);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 712));
  v3 = *((_QWORD *)this + 99);
  if ( v3 )
    *(_BYTE *)(v3 + 825) = 1;
  std::_Mutex_base::unlock(v2);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8));
  Microsoft::Diagnostics::SevilleTenant::TearDownSystems(this);
  Microsoft::Diagnostics::SevilleTenant::DestroyPersistentState((__int64)this, 1u);
  *((_QWORD *)this + 13) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  std::_Mutex_base::unlock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8));
}
