/*
 * XREFs of ?SetValue@CShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800EEF00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___ @ 0x1800286FC (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_7529ec996bf893d04f2d.c)
 *     ClearQuickLinksForShare @ 0x18021AA4C (ClearQuickLinksForShare.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareClearAndFlushSetting::SetValue(
        SystemSettings::DataModel::CShareClearAndFlushSetting *this,
        unsigned __int8 a2)
{
  __int64 v2; // rcx
  LSTATUS v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r9
  unsigned int v8; // edi
  signed int v9; // ebx
  int v11; // [rsp+30h] [rbp-28h] BYREF
  __int16 dwItem1; // [rsp+38h] [rbp-20h] BYREF
  __int64 dwItem1_2; // [rsp+3Ah] [rbp-1Eh]
  __int16 v14; // [rsp+42h] [rbp-16h]

  v2 = *((_QWORD *)this + 11);
  v11 = a2;
  v4 = SHSetValueW(*(HKEY *)(v2 + 32), *(LPCWSTR *)(v2 + 40), *(LPCWSTR *)(v2 + 48), 4u, &v11, 4u);
  v8 = 0;
  v9 = v4;
  if ( v4 > 0 )
    v9 = (unsigned __int16)v4 | 0x80070000;
  if ( v9 >= 0 )
  {
    if ( a2 )
    {
      v8 = dword_18046598C;
    }
    else
    {
      v9 = ClearQuickLinksForShare(v6, v5);
      if ( v9 >= 0 )
      {
        v14 = 0;
        dwItem1_2 = 0x400000011LL;
        dwItem1 = 10;
        SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
      }
    }
    WinSqmSetDWORD(0LL, 8940LL, v8, v7);
    byte_180465988 = a2;
    SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___((__int64)&SystemSettings::DataModel::g_ShareEnabledSingleton);
  }
  return (unsigned int)v9;
}
