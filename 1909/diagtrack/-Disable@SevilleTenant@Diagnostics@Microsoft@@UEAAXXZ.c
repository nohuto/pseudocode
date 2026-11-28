/*
 * XREFs of ?Disable@SevilleTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E0AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x1801E0948 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@.c)
 *     ?TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E1064 (-TearDownSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SevilleTenant::Disable(Microsoft::Diagnostics::SevilleTenant *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  ULONGLONG UnbiasedTime; // [rsp+40h] [rbp+8h] BYREF

  v2 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 712);
  v3 = _Mtx_lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 712));
  if ( v3 )
    std::_Throw_C_error(v3);
  v4 = *((_QWORD *)this + 99);
  if ( v4 )
    *(_BYTE *)(v4 + 818) = 1;
  v5 = _Mtx_unlock(v2);
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = _Mtx_lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8));
  if ( v6 )
    std::_Throw_C_error(v6);
  Microsoft::Diagnostics::SevilleTenant::TearDownSystems(this);
  Microsoft::Diagnostics::SevilleTenant::DestroyPersistentState((__int64)this, 1u);
  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  *((_QWORD *)this + 13) = UnbiasedTime / 0x2710;
  v7 = _Mtx_unlock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8));
  if ( v7 )
    std::_Throw_C_error(v7);
}
