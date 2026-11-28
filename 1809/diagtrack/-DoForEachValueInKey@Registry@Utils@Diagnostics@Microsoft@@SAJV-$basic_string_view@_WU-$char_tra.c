/*
 * XREFs of ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180060158
 * Callers:
 *     ?GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x180060A2C (-GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x18008A60C (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800ABAB0 (-DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x1800B7990 (-PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180012BD4 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180040824 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004529C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18005C98C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@_W@Z @ 0x18005CA7C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CA7C.c)
 *     _lambda_86217f23e584444f793af3d6eb31b19a_::operator() @ 0x18005FA68 (_lambda_86217f23e584444f793af3d6eb31b19a_--operator().c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800627BC (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=18 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(__m128i *a1, __int64 a2)
{
  __m128i v4; // xmm1
  char *v5; // rcx
  __int64 v6; // rax
  int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  LSTATUS v11; // eax
  unsigned int v12; // esi
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  DWORD i; // r14d
  WCHAR *v17; // r8
  LSTATUS v18; // eax
  unsigned int v19; // esi
  __int64 v20; // rdx
  __int64 v21; // rcx
  _QWORD *v22; // rsi
  __m128i v23; // xmm1
  void **v24; // rax
  char *v25; // rax
  const char *v26; // r9
  char *v27; // rax
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  DWORD cchName; // [rsp+60h] [rbp-148h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-140h]
  DWORD cbMaxSubKeyLen; // [rsp+70h] [rbp-138h] BYREF
  DWORD cSubKeys; // [rsp+74h] [rbp-134h] BYREF
  HKEY v35; // [rsp+78h] [rbp-130h]
  __int128 v36; // [rsp+80h] [rbp-128h] BYREF
  __int128 v37; // [rsp+90h] [rbp-118h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-108h]
  __int128 v39; // [rsp+B0h] [rbp-F8h]
  __int64 v40; // [rsp+C0h] [rbp-E8h]
  __int64 v41; // [rsp+C8h] [rbp-E0h]
  char v42[16]; // [rsp+D0h] [rbp-D8h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-C8h]
  __int128 v44; // [rsp+F0h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+100h] [rbp-A8h]
  __int64 v46; // [rsp+108h] [rbp-A0h]
  LPWSTR lpName[4]; // [rsp+110h] [rbp-98h] BYREF
  _BYTE v48[32]; // [rsp+130h] [rbp-78h] BYREF
  _QWORD v49[4]; // [rsp+150h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v40 = -2LL;
  v41 = a2;
  v38 = a2;
  hKey = 0LL;
  v4 = *a1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v42 = 0;
  std::wstring::assign(v42, (const void *)v4.m128i_i64[0], _mm_srli_si128(v4, 8).m128i_u64[0]);
  v5 = v42;
  if ( si128.m128i_i64[1] >= 8uLL )
    v5 = *(char **)v42;
  *(_QWORD *)&v37 = v5;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)&v5[2 * v6] );
  *((_QWORD *)&v37 + 1) = v6;
  v36 = v37;
  v7 = Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE);
  std::wstring::_Tidy_deallocate((__int64)v42);
  if ( v7 >= 0 )
  {
    cSubKeys = 0;
    cbMaxSubKeyLen = 0;
    v11 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v12 = v11;
    if ( v11 > 0 )
      v12 = (unsigned __int16)v11 | 0x80070000;
    if ( (v12 & 0x80000000) == 0 )
    {
      std::wstring::wstring((__int64)lpName, cbMaxSubKeyLen + 1, 0LL);
      *(_QWORD *)&v37 = a2;
      v36 = (__int128)*a1;
      v15 = lambda_86217f23e584444f793af3d6eb31b19a_::operator()((__int64)&v37, &v36, hKey);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1712LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)v15);
      for ( i = 0; i < cSubKeys; ++i )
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
            (void *)0x6BE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            (const char *)v19);
          std::wstring::_Tidy_deallocate((__int64)lpName);
          if ( hKey )
            RegCloseKey(hKey);
          v21 = *(_QWORD *)(a2 + 56);
          if ( v21 )
          {
            LOBYTE(v20) = v21 != a2;
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 32LL))(v21, v20);
            *(_QWORD *)(a2 + 56) = 0LL;
          }
          return v19;
        }
        v22 = std::wstring::substr((__int64)lpName, v49, 0LL);
        v23 = *a1;
        v45 = 0LL;
        v46 = 7LL;
        LOWORD(v44) = 0;
        std::wstring::assign((char *)&v44, (const void *)v23.m128i_i64[0], _mm_srli_si128(v23, 8).m128i_u64[0]);
        v24 = (void **)std::operator+<wchar_t>((__int64)v48, (__int64)&v44, 0x5Cu);
        std::operator+<wchar_t>((__int64)v42, v24, v22);
        std::wstring::_Tidy_deallocate((__int64)v48);
        std::wstring::_Tidy_deallocate((__int64)&v44);
        std::wstring::_Tidy_deallocate((__int64)v49);
        v35 = 0LL;
        v25 = v42;
        if ( si128.m128i_i64[1] >= 8uLL )
          v25 = *(char **)v42;
        *(_QWORD *)&v39 = v25;
        *((_QWORD *)&v39 + 1) = si128.m128i_i64[0];
        v44 = v39;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE) < 0 )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x6CB,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            v26);
        }
        else
        {
          v27 = v42;
          if ( si128.m128i_i64[1] >= 8uLL )
            v27 = *(char **)v42;
          *(_QWORD *)&v36 = v27;
          *((_QWORD *)&v36 + 1) = si128.m128i_i64[0];
          v44 = v36;
          v28 = lambda_86217f23e584444f793af3d6eb31b19a_::operator()((__int64)&v37, &v44, v35);
          if ( v28 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1735LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
              (const char *)(unsigned int)v28);
        }
        if ( v35 )
          RegCloseKey(v35);
        std::wstring::_Tidy_deallocate((__int64)v42);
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
        (void *)0x65F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)v12);
      v14 = *(_QWORD *)(a2 + 56);
      if ( v14 )
      {
        LOBYTE(v13) = v14 != a2;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 32LL))(v14, v13);
        *(_QWORD *)(a2 + 56) = 0LL;
      }
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)(unsigned int)v7);
    v9 = *(_QWORD *)(a2 + 56);
    if ( v9 )
    {
      LOBYTE(v8) = v9 != a2;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, v8);
      *(_QWORD *)(a2 + 56) = 0LL;
    }
    return (unsigned int)v7;
  }
}
