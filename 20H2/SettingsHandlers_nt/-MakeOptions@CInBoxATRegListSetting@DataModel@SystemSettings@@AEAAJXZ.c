/*
 * XREFs of ?MakeOptions@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007C2C8
 * Callers:
 *     ?EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007C1C4 (-EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?push_back@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAAXAEBUCInBoxATRegListItem@DataModel@SystemSettings@@@Z @ 0x18007D0A8 (-push_back@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATRegList.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptions(
        SystemSettings::DataModel::CInBoxATRegListSetting *this)
{
  char *v1; // rdi
  __int64 v2; // rsi
  int v3; // ebx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (char *)this + 256;
  if ( *((_QWORD *)this + 32) == *((_QWORD *)this + 33) )
  {
    v2 = *((_QWORD *)this + 11);
    v3 = 0;
    while ( v3 < *(_DWORD *)(v2 + 32) )
    {
      try
      {
        std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::push_back(v1, *(_QWORD *)(v2 + 24) + 40LL * v3++);
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x238,
                               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                               v4);
      }
    }
  }
  return 0LL;
}
