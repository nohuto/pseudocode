/*
 * XREFs of ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@6@K@Z @ 0x18004D574
 * Callers:
 *     ?GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x18004DC74 (-GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x180072FDC (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800913F0 (-DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x18009AE30 (-PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180003F94 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18004ACF4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004ACF4.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@G@Z @ 0x18004AEA0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AEA0.c)
 *     _lambda_d4ba5a45e4c917bcc1170882a5066100_::operator() @ 0x18004CEC0 (_lambda_d4ba5a45e4c917bcc1170882a5066100_--operator().c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004F430 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18004F774 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_s.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(_QWORD *a1, __int64 a2, REGSAM a3)
{
  const WCHAR *v6; // rax
  REGSAM v7; // r8d
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  LSTATUS v13; // eax
  unsigned int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  DWORD i; // r14d
  WCHAR *v19; // r8
  LSTATUS v20; // eax
  unsigned int v21; // esi
  __int64 v22; // rdx
  __int64 v23; // rcx
  _QWORD *v24; // rsi
  char **v25; // rax
  const WCHAR *v26; // rdx
  const char *v27; // r9
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  DWORD cchName; // [rsp+60h] [rbp-F8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-F0h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+70h] [rbp-E8h] BYREF
  DWORD cSubKeys; // [rsp+74h] [rbp-E4h] BYREF
  HKEY phkResult; // [rsp+78h] [rbp-E0h] BYREF
  _QWORD v36[4]; // [rsp+80h] [rbp-D8h] BYREF
  LPWSTR lpName[4]; // [rsp+A0h] [rbp-B8h] BYREF
  LPCWSTR pwsz[4]; // [rsp+C0h] [rbp-98h] BYREF
  char *Src[4]; // [rsp+E0h] [rbp-78h] BYREF
  _BYTE v40[32]; // [rsp+100h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v36[2] = -2LL;
  v36[1] = a2;
  v36[3] = a2;
  hKey = 0LL;
  v6 = (const WCHAR *)std::wstring::c_str(a1);
  v8 = Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v6, &hKey, v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    cSubKeys = 0;
    cbMaxSubKeyLen = 0;
    v13 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v14 = v13;
    if ( v13 > 0 )
      v14 = (unsigned __int16)v13 | 0x80070000;
    if ( (v14 & 0x80000000) == 0 )
    {
      std::wstring::wstring((__int64)lpName, cbMaxSubKeyLen + 1, 0LL);
      v36[0] = a2;
      v17 = lambda_d4ba5a45e4c917bcc1170882a5066100_::operator()((__int64)v36, (__int64)a1, hKey);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1723LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)v17);
      for ( i = 0; i < cSubKeys; ++i )
      {
        cchName = cbMaxSubKeyLen + 1;
        v19 = (WCHAR *)lpName;
        if ( lpName[3] >= (LPWSTR)8 )
          v19 = lpName[0];
        v20 = RegEnumKeyExW(hKey, i, v19, &cchName, 0LL, 0LL, 0LL, 0LL);
        v21 = v20;
        if ( v20 > 0 )
          v21 = (unsigned __int16)v20 | 0x80070000;
        if ( (v21 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6C9,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            (const char *)v21);
          std::wstring::_Tidy_deallocate((__int64)lpName);
          if ( hKey )
            RegCloseKey(hKey);
          v23 = *(_QWORD *)(a2 + 56);
          if ( v23 )
          {
            LOBYTE(v22) = v23 != a2;
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 32LL))(v23, v22);
            *(_QWORD *)(a2 + 56) = 0LL;
          }
          return v21;
        }
        v24 = (_QWORD *)std::wstring::substr(lpName, (__int64)v40, 0LL, cchName);
        v25 = std::operator+<unsigned short>(Src, a1);
        std::operator+<unsigned short>((__int64)pwsz, (__int64)v25, v24);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)v40);
        phkResult = 0LL;
        v26 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v26 = pwsz[0];
        if ( (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v26, &phkResult, a3) < 0 )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x6D6,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            v27);
        }
        else
        {
          v28 = lambda_d4ba5a45e4c917bcc1170882a5066100_::operator()((__int64)v36, (__int64)pwsz, phkResult);
          if ( v28 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1746LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
              (const char *)(unsigned int)v28);
        }
        if ( phkResult )
          RegCloseKey(phkResult);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
      }
      std::wstring::_Tidy_deallocate((__int64)lpName);
      if ( hKey )
        RegCloseKey(hKey);
      v30 = *(_QWORD *)(a2 + 56);
      if ( v30 )
      {
        LOBYTE(v29) = v30 != a2;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 32LL))(v30, v29);
        *(_QWORD *)(a2 + 56) = 0LL;
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)v14);
      if ( hKey )
        RegCloseKey(hKey);
      v16 = *(_QWORD *)(a2 + 56);
      if ( v16 )
      {
        LOBYTE(v15) = v16 != a2;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 32LL))(v16, v15);
        *(_QWORD *)(a2 + 56) = 0LL;
      }
      return v14;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x659,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)(unsigned int)v8);
    if ( hKey )
      RegCloseKey(hKey);
    v11 = *(_QWORD *)(a2 + 56);
    if ( v11 )
    {
      LOBYTE(v10) = v11 != a2;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v10);
      *(_QWORD *)(a2 + 56) = 0LL;
    }
    return v9;
  }
}
