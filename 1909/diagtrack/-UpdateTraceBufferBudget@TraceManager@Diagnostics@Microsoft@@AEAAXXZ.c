/*
 * XREFs of ?UpdateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018D940
 * Callers:
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018AC08 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800A4F10 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800A4F10.c)
 */

void __fastcall Microsoft::Diagnostics::TraceManager::UpdateTraceBufferBudget(
        Microsoft::Diagnostics::TraceManager *this)
{
  int Dword; // eax
  unsigned int v3; // ecx
  int v4; // edx
  int v5; // eax
  int v6; // ecx
  unsigned __int64 v7; // r9
  const GUID *v8; // r8
  __int64 v9; // r10
  const GUID *v10; // r8
  const GUID *v11; // r9
  unsigned int v12; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-CCh] BYREF
  DWORDLONG ullTotalPhys; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v15; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v18; // [rsp+68h] [rbp-A0h]
  __int128 v19; // [rsp+78h] [rbp-90h]
  __int128 v20; // [rsp+88h] [rbp-80h] BYREF
  __int128 v21; // [rsp+98h] [rbp-70h] BYREF
  __int128 v22; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v23; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v24; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v25; // [rsp+D8h] [rbp-30h] BYREF
  _MEMORYSTATUSEX Buffer; // [rsp+E8h] [rbp-20h] BYREF
  char pData[32]; // [rsp+128h] [rbp+20h] BYREF
  DWORDLONG *p_ullTotalPhys; // [rsp+148h] [rbp+40h]
  __int64 v29; // [rsp+150h] [rbp+48h]
  unsigned int *v30; // [rsp+158h] [rbp+50h]
  __int64 v31; // [rsp+160h] [rbp+58h]
  unsigned int *v32; // [rsp+168h] [rbp+60h]
  __int64 v33; // [rsp+170h] [rbp+68h]
  unsigned __int64 *v34; // [rsp+178h] [rbp+70h]
  __int64 v35; // [rsp+180h] [rbp+78h]
  unsigned __int64 *v36; // [rsp+188h] [rbp+80h]
  __int64 v37; // [rsp+190h] [rbp+88h]
  unsigned __int64 *v38; // [rsp+198h] [rbp+90h]
  __int64 v39; // [rsp+1A0h] [rbp+98h]
  char v40[32]; // [rsp+1A8h] [rbp+A0h] BYREF

  Buffer.dwLength = 64;
  if ( GlobalMemoryStatusEx(&Buffer) )
  {
    ullTotalPhys = Buffer.ullTotalPhys;
    v20 = *(_OWORD *)&off_1802A2520;
    v21 = *(_OWORD *)&off_1802A2530;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v21, (const void **)&v20, &v12);
    v3 = v12;
    if ( Dword < 0 )
      v3 = 0;
    v12 = v3;
    if ( BYTE4(qword_1803864AE) )
    {
      *(_QWORD *)&v18 = L"TraceManager.TraceBufferBudgetPermil";
      *((_QWORD *)&v18 + 1) = 36LL;
      v22 = v18;
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180386340, &v22);
    }
    v4 = v12;
    v23 = *(_OWORD *)&off_1802A2510;
    if ( v12 - 1 > 0x3E7 )
      v4 = 80;
    v12 = v4;
    v24 = *(_OWORD *)&off_1802A2530;
    v5 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v24, (const void **)&v23, &v13);
    v6 = v13;
    if ( v5 < 0 )
      v6 = 256;
    v13 = v6;
    if ( BYTE4(qword_1803864AE) )
    {
      *(_QWORD *)&v19 = L"TraceManager.TraceBufferBudgetMaxMB";
      *((_QWORD *)&v19 + 1) = 35LL;
      v25 = v19;
      Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180386340, &v25);
    }
    v7 = (unsigned __int64)v13 << 20;
    v17 = v7;
    v16 = ullTotalPhys * v12 / 0x3E8;
    if ( v7 >= v16 )
      v7 = ullTotalPhys * v12 / 0x3E8;
    v15 = v7;
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
      {
        v31 = v9;
        v29 = (unsigned int)(v9 + 4);
        p_ullTotalPhys = &ullTotalPhys;
        v30 = &v12;
        v32 = &v13;
        v34 = &v16;
        v36 = &v17;
        v38 = &v15;
        v33 = v9;
        v35 = v29;
        v37 = v29;
        v39 = v29;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_1802E4D14,
          v8,
          (LPCGUID)v7,
          v9 + 4,
          (EVENT_DATA_DESCRIPTOR *)pData);
        v7 = v15;
      }
    }
    *((_QWORD *)this + 44) = v7;
  }
  else
  {
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x50uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E4DE3, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)v40);
    *((_QWORD *)this + 44) = 0x2000000LL;
  }
}
