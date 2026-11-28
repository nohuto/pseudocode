/*
 * XREFs of ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180051018
 * Callers:
 *     ?GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x1800518C0 (-GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x18007467C (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x180098D90 (-DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x1800A5544 (-PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180013934 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180037854 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003B850 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18004D78C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@_W@Z @ 0x18004D960 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004D960.c)
 *     _lambda_73c5045a68e030dedab09da74265d0e7_::operator() @ 0x180050874 (_lambda_73c5045a68e030dedab09da74265d0e7_--operator().c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18005346C (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=15 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(const void **a1, __int64 a2)
{
  _QWORD *v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  LSTATUS v10; // eax
  unsigned int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // rcx
  HKEY v14; // rax
  int v15; // eax
  DWORD i; // r14d
  WCHAR *v17; // r8
  LSTATUS v18; // eax
  unsigned int v19; // esi
  __int64 v20; // rdx
  __int64 v21; // rcx
  _QWORD *v22; // rsi
  void **v23; // rax
  _QWORD *v24; // rax
  const char *v25; // r9
  _QWORD *v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  DWORD cchName; // [rsp+60h] [rbp-148h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-140h]
  DWORD cbMaxSubKeyLen; // [rsp+70h] [rbp-138h] BYREF
  DWORD cSubKeys[3]; // [rsp+74h] [rbp-134h] BYREF
  HKEY v34[2]; // [rsp+80h] [rbp-128h]
  __int128 v35; // [rsp+90h] [rbp-118h] BYREF
  __int128 v36; // [rsp+A0h] [rbp-108h] BYREF
  __int128 v37; // [rsp+B0h] [rbp-F8h]
  __int64 v38; // [rsp+C0h] [rbp-E8h]
  __int64 v39; // [rsp+C8h] [rbp-E0h]
  _QWORD v40[3]; // [rsp+D0h] [rbp-D8h] BYREF
  unsigned __int64 v41; // [rsp+E8h] [rbp-C0h]
  _QWORD v42[2]; // [rsp+F0h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+100h] [rbp-A8h]
  unsigned __int64 v44; // [rsp+108h] [rbp-A0h]
  LPWSTR lpName[4]; // [rsp+110h] [rbp-98h] BYREF
  __int128 Src[2]; // [rsp+130h] [rbp-78h] BYREF
  _QWORD v47[4]; // [rsp+150h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v38 = -2LL;
  v39 = a2;
  std::wstring::wstring((__int64)v40, a1);
  hKey = 0LL;
  v3 = v40;
  if ( v41 >= 8 )
    v3 = (_QWORD *)v40[0];
  *(_QWORD *)&v36 = v3;
  v4 = -1LL;
  do
    ++v4;
  while ( *((_WORD *)v3 + v4) );
  *((_QWORD *)&v36 + 1) = v4;
  v35 = v36;
  v5 = Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE);
  v6 = v5;
  if ( v5 >= 0 )
  {
    cSubKeys[0] = 0;
    cbMaxSubKeyLen = 0;
    v10 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v11 = v10;
    if ( v10 > 0 )
      v11 = (unsigned __int16)v10 | 0x80070000;
    if ( (v11 & 0x80000000) == 0 )
    {
      std::wstring::wstring((__int64)lpName, cbMaxSubKeyLen + 1, 0LL);
      *(_QWORD *)&v36 = a2;
      v14 = (HKEY)v40;
      if ( v41 >= 8 )
        v14 = (HKEY)v40[0];
      v34[0] = v14;
      v34[1] = (HKEY)v40[2];
      v35 = *(_OWORD *)v34;
      v15 = lambda_73c5045a68e030dedab09da74265d0e7_::operator()((__int64 *)&v36, &v35, hKey);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2009LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)v15);
      for ( i = 0; i < cSubKeys[0]; ++i )
      {
        cchName = cbMaxSubKeyLen + 1;
        v17 = (WCHAR *)lpName;
        if ( lpName[3] >= (LPWSTR)8 )
          v17 = lpName[0];
        v18 = RegEnumKeyExW(hKey, i, v17, &cchName, 0LL, 0LL, 0LL, 0LL);
        v19 = v18;
        if ( v18 > 0 )
          v19 = (unsigned __int16)v18 | 0x80070000;
        if ( (v19 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7E7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            (const char *)v19);
          std::wstring::_Tidy_deallocate((__int64)lpName);
          if ( hKey )
            RegCloseKey(hKey);
          std::wstring::_Tidy_deallocate((__int64)v40);
          v21 = *(_QWORD *)(a2 + 56);
          if ( v21 )
          {
            LOBYTE(v20) = v21 != a2;
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 32LL))(v21, v20);
            *(_QWORD *)(a2 + 56) = 0LL;
          }
          return v19;
        }
        v22 = std::wstring::substr((__int64)lpName, v47, 0LL);
        v23 = std::operator+<wchar_t>((void **)Src, v40, 0x5Cu);
        std::operator+<wchar_t>((__int64)v42, (__int64)v23, v22);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)v47);
        v34[0] = 0LL;
        v24 = v42;
        if ( v44 >= 8 )
          v24 = (_QWORD *)v42[0];
        *(_QWORD *)&v37 = v24;
        *((_QWORD *)&v37 + 1) = v43;
        Src[0] = v37;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE) < 0 )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x7F4,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            v25);
        }
        else
        {
          v26 = v42;
          if ( v44 >= 8 )
            v26 = (_QWORD *)v42[0];
          *(_QWORD *)&v35 = v26;
          *((_QWORD *)&v35 + 1) = v43;
          Src[0] = v35;
          v27 = lambda_73c5045a68e030dedab09da74265d0e7_::operator()((__int64 *)&v36, Src, v34[0]);
          if ( v27 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2032LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
              (const char *)(unsigned int)v27);
        }
        if ( v34[0] )
          RegCloseKey(v34[0]);
        std::wstring::_Tidy_deallocate((__int64)v42);
      }
      std::wstring::_Tidy_deallocate((__int64)lpName);
      if ( hKey )
        RegCloseKey(hKey);
      std::wstring::_Tidy_deallocate((__int64)v40);
      v29 = *(_QWORD *)(a2 + 56);
      if ( v29 )
      {
        LOBYTE(v28) = v29 != a2;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v29 + 32LL))(v29, v28);
        *(_QWORD *)(a2 + 56) = 0LL;
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x782,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)v11);
      std::wstring::_Tidy_deallocate((__int64)v40);
      v13 = *(_QWORD *)(a2 + 56);
      if ( v13 )
      {
        LOBYTE(v12) = v13 != a2;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 32LL))(v13, v12);
        *(_QWORD *)(a2 + 56) = 0LL;
      }
      return v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x771,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)(unsigned int)v5);
    std::wstring::_Tidy_deallocate((__int64)v40);
    v8 = *(_QWORD *)(a2 + 56);
    if ( v8 )
    {
      LOBYTE(v7) = v8 != a2;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, v7);
      *(_QWORD *)(a2 + 56) = 0LL;
    }
    return v6;
  }
}
