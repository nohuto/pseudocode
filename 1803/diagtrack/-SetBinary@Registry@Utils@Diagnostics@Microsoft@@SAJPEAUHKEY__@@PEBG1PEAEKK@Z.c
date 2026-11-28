/*
 * XREFs of ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEKK@Z @ 0x180069E5C
 * Callers:
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180069744 (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG1@Z @ 0x18007441C (-DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$ba.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@PEBUInProcInitConfig@123@@Z @ 0x18007600C (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _lambda_234f07df0da295a6c1b4ab67fe784d50_::operator() @ 0x180069280 (_lambda_234f07df0da295a6c1b4ab67fe784d50_--operator().c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetBinary(
        HKEY a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        unsigned __int8 *a4,
        DWORD cbData,
        unsigned int a6)
{
  const unsigned __int16 *v6; // rsi
  HKEY v7; // rcx
  __int128 v8; // rax
  unsigned __int64 v9; // r8
  LSTATUS v10; // eax
  unsigned int v11; // ebx
  LSTATUS v13; // eax
  unsigned int v14; // ebx
  HKEY phkResult; // [rsp+50h] [rbp-C8h] BYREF
  unsigned int v16; // [rsp+58h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-B8h] BYREF
  const unsigned __int16 *v18; // [rsp+68h] [rbp-B0h] BYREF
  BYTE *lpData; // [rsp+70h] [rbp-A8h] BYREF
  LPCWSTR lpValueName; // [rsp+78h] [rbp-A0h] BYREF
  _OWORD v21[3]; // [rsp+80h] [rbp-98h] BYREF
  char v22; // [rsp+B0h] [rbp-68h]
  __int64 v23; // [rsp+B8h] [rbp-60h]
  __int128 v24; // [rsp+C0h] [rbp-58h] BYREF
  __int128 v25; // [rsp+D0h] [rbp-48h]
  __int128 v26; // [rsp+E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v23 = -2LL;
  v6 = a2;
  v18 = a2;
  lpValueName = a3;
  lpData = a4;
  v7 = HKEY_LOCAL_MACHINE;
  hKey = HKEY_LOCAL_MACHINE;
  v16 = 0;
  phkResult = 0LL;
  *(_QWORD *)&v24 = &hKey;
  *((_QWORD *)&v24 + 1) = &v18;
  *(_QWORD *)&v25 = &lpValueName;
  *((_QWORD *)&v25 + 1) = &lpData;
  *(_QWORD *)&v26 = &cbData;
  *((_QWORD *)&v26 + 1) = &v16;
  v21[0] = v24;
  v21[1] = v25;
  v21[2] = v26;
  v22 = 1;
  *(_QWORD *)&v8 = 0LL;
  *(_QWORD *)&v25 = 0LL;
  *((_QWORD *)&v8 + 1) = 7LL;
  *((_QWORD *)&v25 + 1) = 7LL;
  LOWORD(v24) = 0;
  if ( !v6 )
    goto LABEL_18;
  if ( *v6 == 37 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v6[v9] );
    std::wstring::assign((char *)&v24, v6, v9);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v24, 1);
    v8 = v25;
    v7 = hKey;
    v6 = v18;
  }
  if ( v6 && *v6 )
  {
    if ( (_QWORD)v8 )
    {
      v6 = (const unsigned __int16 *)&v24;
      if ( *((_QWORD *)&v8 + 1) >= 8uLL )
        v6 = (const unsigned __int16 *)v24;
    }
    phkResult = 0LL;
    v10 = RegCreateKeyExW(v7, (LPCWSTR)v6, 0, 0LL, 0, 2u, 0LL, &phkResult, 0LL);
    v11 = v10;
    if ( v10 > 0 )
      v11 = (unsigned __int16)v10 | 0x80070000;
    v16 = v11;
    if ( (v11 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x473,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)v11);
      std::wstring::_Tidy_deallocate((__int64)&v24);
      v22 = 0;
      lambda_234f07df0da295a6c1b4ab67fe784d50_::operator()((int **)v21);
      if ( phkResult )
        RegCloseKey(phkResult);
      return v11;
    }
    v7 = phkResult;
  }
  else
  {
LABEL_18:
    if ( !v7 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x479,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((__int64)&v24);
      v22 = 0;
      lambda_234f07df0da295a6c1b4ab67fe784d50_::operator()((int **)v21);
      return 2147942487LL;
    }
  }
  v13 = RegSetValueExW(v7, lpValueName, 0, 3u, lpData, cbData);
  v14 = v13;
  if ( v13 > 0 )
    v14 = (unsigned __int16)v13 | 0x80070000;
  v16 = v14;
  if ( (v14 & 0x80000000) == 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)&v24);
    v22 = 0;
    lambda_234f07df0da295a6c1b4ab67fe784d50_::operator()((int **)v21);
    if ( phkResult )
      RegCloseKey(phkResult);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v14);
    std::wstring::_Tidy_deallocate((__int64)&v24);
    v22 = 0;
    lambda_234f07df0da295a6c1b4ab67fe784d50_::operator()((int **)v21);
    if ( phkResult )
      RegCloseKey(phkResult);
    return v14;
  }
}
