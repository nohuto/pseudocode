/*
 * XREFs of ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x1800E73D4
 * Callers:
 *     ?CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x1800E4BF8 (-CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R?$_Rng_from_urng@IVrandom_device@std@@@std@@QEAAII@Z @ 0x18005A2FC (--R-$_Rng_from_urng@IVrandom_device@std@@@std@@QEAAII@Z.c)
 */

// Hidden C++ exception states: #wind=1
double __fastcall Microsoft::Diagnostics::GetDeviceSampleNumber(Microsoft::Diagnostics *this)
{
  LSTATUS ValueW; // eax
  signed int v2; // ecx
  HKEY v3; // rdi
  DWORD LastError; // ebx
  int v5; // eax
  int v6; // eax
  _QWORD v8[2]; // [rsp+58h] [rbp-20h] BYREF
  int v9; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+20h]
  char v11; // [rsp+A0h] [rbp+28h] BYREF
  int Data; // [rsp+A8h] [rbp+30h] BYREF
  DWORD pcbData; // [rsp+B0h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+B8h] [rbp+40h] BYREF

  v11 = (char)this;
  Data = 0;
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
             L"RacSampleNumber",
             0x18u,
             0LL,
             &Data,
             &pcbData);
  v2 = ValueW;
  if ( ValueW > 0 )
    v2 = (unsigned __int16)ValueW | 0x80070000;
  if ( v2 < 0 || (unsigned int)(Data - 1) > 0x5F5E0FF )
  {
    hKey = 0LL;
    v8[0] = &v11;
    v8[1] = 32LL;
    v9 = -1;
    Data = std::_Rng_from_urng<unsigned int,std::random_device>::operator()((__int64)v8, 0x5F5E100u) + 1;
    v3 = hKey;
    if ( hKey )
    {
      LastError = GetLastError();
      RegCloseKey(v3);
      SetLastError(LastError);
    }
    hKey = 0LL;
    v5 = RegCreateKeyExW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
           0,
           0LL,
           0,
           0x20006u,
           0LL,
           &hKey,
           0LL);
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        68LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\samplingnumber.hpp",
        (const char *)(unsigned int)v5);
      __debugbreak();
    }
    v6 = RegSetValueExW(hKey, L"RacSampleNumber", 0, 4u, (const BYTE *)&Data, 4u);
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        76LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\samplingnumber.hpp",
        (const char *)(unsigned int)v6);
    if ( hKey )
      RegCloseKey(hKey);
  }
  return (double)Data / 100000000.0 * 100.0;
}
