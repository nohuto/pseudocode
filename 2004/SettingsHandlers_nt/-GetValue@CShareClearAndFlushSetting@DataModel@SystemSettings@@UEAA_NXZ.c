/*
 * XREFs of ?GetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800B5800
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x18006210C (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 */

bool __fastcall SystemSettings::DataModel::CShareClearAndFlushSetting::GetValue(
        SystemSettings::DataModel::CShareClearAndFlushSetting *this,
        const CHAR *a2)
{
  bool v3; // bl
  __int64 v4; // rcx
  int pvData; // [rsp+48h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  if ( !SHWindowsPolicy(POLID_DisableMFUTracking, a2) )
  {
    v4 = *((_QWORD *)this + 11);
    pvData = *(unsigned __int8 *)(v4 + 24);
    pcbData = 4;
    SHGetValueW(*(HKEY *)(v4 + 32), *(LPCWSTR *)(v4 + 40), *(LPCWSTR *)(v4 + 48), 0LL, &pvData, &pcbData);
    v3 = pvData == 1;
    byte_180393CF8 = pvData == 1;
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)&SystemSettings::DataModel::g_ShareEnabledSingleton);
  }
  return v3;
}
