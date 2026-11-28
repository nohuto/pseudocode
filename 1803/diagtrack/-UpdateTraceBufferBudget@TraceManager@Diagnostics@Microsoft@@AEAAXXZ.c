/*
 * XREFs of ?UpdateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013B6E0
 * Callers:
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180139CC0 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800937F4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$cha_ea_1800937F4.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::UpdateTraceBufferBudget(
        Microsoft::Diagnostics::TraceManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  int Dword; // eax
  unsigned int v5; // ecx
  unsigned int v6; // r8d
  int v7; // eax
  const GUID *v8; // r9
  unsigned int v9; // ecx
  unsigned __int64 v10; // r8
  unsigned int v11[2]; // [rsp+38h] [rbp-D0h] BYREF
  DWORDLONG ullTotalPhys; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v15[2]; // [rsp+58h] [rbp-B0h] BYREF
  char v16[32]; // [rsp+68h] [rbp-A0h] BYREF
  char v17[32]; // [rsp+88h] [rbp-80h] BYREF
  _MEMORYSTATUSEX Buffer; // [rsp+A8h] [rbp-60h] BYREF
  char pData[32]; // [rsp+E8h] [rbp-20h] BYREF
  DWORDLONG *p_ullTotalPhys; // [rsp+108h] [rbp+0h]
  __int64 v21; // [rsp+110h] [rbp+8h]
  unsigned int *v22; // [rsp+118h] [rbp+10h]
  __int64 v23; // [rsp+120h] [rbp+18h]
  unsigned int *v24; // [rsp+128h] [rbp+20h]
  __int64 v25; // [rsp+130h] [rbp+28h]
  unsigned __int64 *v26; // [rsp+138h] [rbp+30h]
  __int64 v27; // [rsp+140h] [rbp+38h]
  _QWORD *v28; // [rsp+148h] [rbp+40h]
  __int64 v29; // [rsp+150h] [rbp+48h]
  unsigned __int64 *v30; // [rsp+158h] [rbp+50h]
  __int64 v31; // [rsp+160h] [rbp+58h]
  char v32[32]; // [rsp+168h] [rbp+60h] BYREF

  v15[1] = -2LL;
  Buffer.dwLength = 64;
  if ( GlobalMemoryStatusEx(&Buffer) )
  {
    ullTotalPhys = Buffer.ullTotalPhys;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%\\TraceManager",
              (const WCHAR *)L"TraceBufferBudgetPermil",
              v11);
    v5 = v11[0];
    if ( Dword < 0 )
      v5 = 0;
    v11[0] = v5;
    if ( BYTE6(qword_1802D6910) )
    {
      std::wstring::wstring(v16, L"TraceManager.TraceBufferBudgetPermil");
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_1802D67E0, (__int64)v16, v11);
      std::wstring::_Tidy_deallocate((__int64)v16);
    }
    v6 = v11[0];
    if ( v11[0] - 1 > 0x3E7 )
      v6 = 80;
    v11[0] = v6;
    v7 = Microsoft::Diagnostics::Utils::Registry::GetDword(
           HKEY_LOCAL_MACHINE,
           L"%DiagtrackRegistryRoot%\\TraceManager",
           (const WCHAR *)L"TraceBufferBudgetMaxMB",
           &v11[1]);
    v9 = v11[1];
    if ( v7 < 0 )
      v9 = 256;
    v11[1] = v9;
    if ( BYTE6(qword_1802D6910) )
    {
      std::wstring::wstring(v17, L"TraceManager.TraceBufferBudgetMaxMB");
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_1802D67E0, (__int64)v17, &v11[1]);
      std::wstring::_Tidy_deallocate((__int64)v17);
    }
    v10 = ullTotalPhys * v11[0] / 0x3E8;
    v14 = v10;
    v15[0] = (unsigned __int64)v11[1] << 20;
    if ( v15[0] < v10 )
      v10 = (unsigned __int64)v11[1] << 20;
    v13 = v10;
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x50) != 0 && (qword_1802D0108 & 0x50) == qword_1802D0108 )
    {
      p_ullTotalPhys = &ullTotalPhys;
      v21 = 8LL;
      v22 = v11;
      v23 = 4LL;
      v24 = &v11[1];
      v25 = 4LL;
      v26 = &v14;
      v27 = 8LL;
      v28 = v15;
      v29 = 8LL;
      v30 = &v13;
      v31 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233F28, (LPCGUID)v10, v8, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
      v10 = v13;
    }
    *((_QWORD *)this + 34) = v10;
  }
  else
  {
    if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x50) != 0 && (qword_1802D0108 & 0x50) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233EBF, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)v32);
    *((_QWORD *)this + 34) = 0x2000000LL;
  }
}
