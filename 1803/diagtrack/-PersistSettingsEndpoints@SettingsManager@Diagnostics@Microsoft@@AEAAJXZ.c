/*
 * XREFs of ?PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18009A494
 * Callers:
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008F218 (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009A744 (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::PersistSettingsEndpoints(
        Microsoft::Diagnostics::SettingsManager *this)
{
  __int64 ***v2; // rsi
  int v3; // eax
  const char *v4; // r9
  int v5; // edi
  __int64 **i; // rbx
  int v7; // eax
  __int64 result; // rax
  _Mtx_t v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v5 = 0;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v9,
      (Microsoft::Diagnostics::SettingsManager *)((char *)this + 656));
    v2 = (__int64 ***)*((_QWORD *)this + 93);
    for ( i = *v2; i != (__int64 **)v2; i = (__int64 **)*i )
    {
      v3 = Microsoft::Diagnostics::SettingsEndpoint::PersistToRegistry((Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
      if ( v5 >= 0 )
        v5 = v3;
    }
    if ( v10 )
    {
      v7 = _Mtx_unlock(v9);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
    result = (unsigned int)v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC9D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v4);
  }
  return result;
}
