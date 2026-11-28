/*
 * XREFs of ?PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800AC124
 * Callers:
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A10D8 (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AC3FC (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::PersistSettingsEndpoints(
        Microsoft::Diagnostics::SettingsManager *this)
{
  int v2; // edi
  __int64 ***v3; // rsi
  int v4; // eax
  const char *v5; // r9
  __int64 **i; // rbx
  int v7; // eax
  __int64 result; // rax
  _Mtx_t v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v9,
      (Microsoft::Diagnostics::SettingsManager *)((char *)this + 600));
    v3 = (__int64 ***)*((_QWORD *)this + 86);
    for ( i = *v3; i != (__int64 **)v3; i = (__int64 **)*i )
    {
      v4 = Microsoft::Diagnostics::SettingsEndpoint::PersistToRegistry((Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
      if ( v2 >= 0 )
        v2 = v4;
    }
    if ( v10 )
    {
      v7 = _Mtx_unlock(v9);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
    result = (unsigned int)v2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDE6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v5);
  }
  return result;
}
