/*
 * XREFs of ?_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x180151048
 * Callers:
 *     ?SetValue@CMeteredSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801511D0 (-SetValue@CMeteredSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18015125C (-_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CMeteredSettingSingleton::_PersistSettings(
        SystemSettings::DataModel::CMeteredSettingSingleton *this)
{
  unsigned int v2; // esi
  _RTL_CRITICAL_SECTION *v3; // rdi
  int v4; // ebp
  __int64 v5; // rcx
  __int64 v6; // rbx
  LPVOID *ppv; // rbx
  __int64 v8; // rcx
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = (*((_BYTE *)this + 176) == 0 ? 4 : 0) | (*((_BYTE *)this + 178) != 0 ? 2 : 0) | (*((_BYTE *)this + 177) != 0);
  v9 = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v4 = *((_DWORD *)this + 40);
  if ( v4 < 0 )
    *((_BYTE *)this + 41) = 1;
  if ( v3 )
    LeaveCriticalSection(v3);
  if ( v4 >= 0 )
  {
    v5 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v6 = *((_QWORD *)this + 21);
    v9 = 0LL;
    ppv = (LPVOID *)(v6 + 16);
    if ( (*ppv
       || CoCreateInstance(&CLSID_SettingSyncSettings, 0LL, 1u, &GUID_1950b812_a405_496d_aa3c_324417c11c7b, ppv) >= 0)
      && (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))*ppv)(
           *ppv,
           &GUID_1950b812_a405_496d_aa3c_324417c11c7b,
           &v9) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 88LL))(v9, v2);
    }
  }
  v8 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
}
