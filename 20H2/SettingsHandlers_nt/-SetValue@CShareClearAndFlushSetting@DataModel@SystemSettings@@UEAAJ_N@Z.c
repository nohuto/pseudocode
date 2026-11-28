/*
 * XREFs of ?SetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B5400
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x18006192C (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ClearQuickLinksForShare @ 0x1801DE214 (ClearQuickLinksForShare.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareClearAndFlushSetting::SetValue(
        SystemSettings::DataModel::CShareClearAndFlushSetting *this,
        unsigned __int8 a2)
{
  __int64 v2; // rcx
  LSTATUS v4; // eax
  unsigned int v5; // ebx
  signed int v6; // edi
  int v8; // [rsp+30h] [rbp-28h] BYREF
  __int16 dwItem1; // [rsp+38h] [rbp-20h] BYREF
  int v10; // [rsp+3Ah] [rbp-1Eh]
  int v11; // [rsp+3Eh] [rbp-1Ah]
  __int16 v12; // [rsp+42h] [rbp-16h]

  v2 = *((_QWORD *)this + 11);
  v8 = a2;
  v4 = SHSetValueW(*(HKEY *)(v2 + 32), *(LPCWSTR *)(v2 + 40), *(LPCWSTR *)(v2 + 48), 4u, &v8, 4u);
  v5 = 0;
  v6 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 <= 0 )
    v6 = v4;
  if ( v6 >= 0 )
  {
    if ( a2 )
    {
      v5 = dword_180398E2C;
    }
    else
    {
      v6 = ClearQuickLinksForShare();
      if ( v6 >= 0 )
      {
        v12 = 0;
        dwItem1 = 10;
        v10 = 17;
        v11 = 4;
        SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
      }
    }
    WinSqmSetDWORD(0LL, 8940LL, v5);
    byte_180398E28 = a2;
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)&SystemSettings::DataModel::g_ShareEnabledSingleton);
  }
  return (unsigned int)v6;
}
