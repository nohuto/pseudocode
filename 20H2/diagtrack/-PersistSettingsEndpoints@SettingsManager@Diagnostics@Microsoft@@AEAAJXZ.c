/*
 * XREFs of ?PersistSettingsEndpoints@SettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180199D20
 * Callers:
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18018F0F0 (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x180199F20 (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::PersistSettingsEndpoints(
        Microsoft::Diagnostics::SettingsManager *this)
{
  int v2; // edi
  __int64 ***v3; // rsi
  int v4; // eax
  __int64 **i; // rbx
  const char *v6; // r9
  __int64 result; // rax
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v8,
      (Microsoft::Diagnostics::SettingsManager *)((char *)this + 600));
    v3 = (__int64 ***)*((_QWORD *)this + 86);
    for ( i = *v3; i != (__int64 **)v3; i = (__int64 **)*i )
    {
      v4 = Microsoft::Diagnostics::SettingsEndpoint::PersistToRegistry((Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
      if ( v2 >= 0 )
        v2 = v4;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
    result = (unsigned int)v2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE55,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v6);
  }
  return result;
}
