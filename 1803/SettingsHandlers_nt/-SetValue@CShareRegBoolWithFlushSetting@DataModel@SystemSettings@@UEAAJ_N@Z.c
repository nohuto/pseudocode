/*
 * XREFs of ?SetValue@CShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800EF090
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CShareRegBoolWithFlushSetting::SetValue(
        SystemSettings::DataModel::CShareRegBoolWithFlushSetting *this,
        unsigned __int8 a2)
{
  __int64 v2; // rcx
  unsigned int v3; // esi
  LSTATUS v4; // eax
  int v5; // edi
  int v6; // ebx
  bool v7; // sf
  __int64 v8; // r9
  int v10; // [rsp+30h] [rbp-28h] BYREF
  __int16 dwItem1; // [rsp+38h] [rbp-20h] BYREF
  __int64 dwItem1_2; // [rsp+3Ah] [rbp-1Eh]
  __int16 v13; // [rsp+42h] [rbp-16h]

  v2 = *((_QWORD *)this + 11);
  v3 = a2;
  v10 = a2;
  v4 = SHSetValueW(*(HKEY *)(v2 + 32), *(LPCWSTR *)(v2 + 40), *(LPCWSTR *)(v2 + 48), 4u, &v10, 4u);
  v5 = (unsigned __int16)v4;
  v6 = v4;
  v7 = v4 < 0;
  if ( v4 > 0 )
    v7 = 1;
  if ( !v7 )
  {
    v13 = 0;
    dwItem1_2 = 0x400000011LL;
    dwItem1 = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    WinSqmSetDWORD(0LL, 9181LL, v3, v8);
  }
  if ( v6 > 0 )
    return v5 | 0x80070000;
  return (unsigned int)v6;
}
