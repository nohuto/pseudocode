/*
 * XREFs of _lambda_adc66dfa20a756de71d1c472f84d702a_::operator() @ 0x1800E3D14
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_adc66dfa20a756de71d1c472f84d702a__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x1800F0270 (std--_Func_impl_no_alloc__lambda_adc66dfa20a756de71d1c472f84d702a__bool_AutoFindFil_ea_1800F0270.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800042AC (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180037DD4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?IsEndpointActive@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18009402C (-IsEndpointActive@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_trait.c)
 *     ?UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NVEndpointUnregistrationReason@23@@Z @ 0x18009CF54 (-UnregisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0_NVEndpointUnregist.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18009FC4C (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVParsingErrorInfo@23@VScenarioType@23@AEAUScenarioStorageState@23@_N@Z @ 0x1800E88F0 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVParsingErrorInfo@23@VScenarioT.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall lambda_adc66dfa20a756de71d1c472f84d702a_::operator()(__int64 a1, __int64 a2)
{
  LPCWSTR *v4; // rcx
  const WCHAR *v5; // rdx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  _QWORD *FullFilePath; // rax
  __int64 v9; // r8
  _QWORD *v10; // rdx
  LPCWSTR *v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rbx
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *p_pData; // rdx
  _OWORD *v17; // rax
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  LPCWSTR pwsz[2]; // [rsp+40h] [rbp-31h] BYREF
  unsigned __int64 v22; // [rsp+50h] [rbp-21h]
  unsigned __int64 v23; // [rsp+58h] [rbp-19h]
  __int128 pData; // [rsp+60h] [rbp-11h] BYREF
  unsigned __int64 v25; // [rsp+78h] [rbp+7h]
  _BYTE v26[16]; // [rsp+80h] [rbp+Fh] BYREF
  _QWORD v27[4]; // [rsp+90h] [rbp+1Fh] BYREF
  _BYTE v28[16]; // [rsp+B0h] [rbp+3Fh] BYREF

  std::wstring::wstring((char *)pwsz, (_WORD *)(a2 + 120));
  std::wstring::erase(pwsz, v22 - 4);
  if ( (**(_BYTE **)a1 & 0x10) != 0 )
    goto LABEL_33;
  v4 = pwsz;
  if ( v23 >= 8 )
    v4 = (LPCWSTR *)pwsz[0];
  if ( !(unsigned int)_o__wcsicmp(v4, L"windows.uif_ondemand") )
  {
LABEL_33:
    if ( Microsoft::Diagnostics::SettingsManager::IsEndpointActive((__int64)xmmword_1802D67E0, (__int64)pwsz) )
    {
      FullFilePath = AutoFindFile::getFullFilePath(a2, &pData);
      v10 = FullFilePath;
      if ( FullFilePath[3] >= 8uLL )
        v10 = (_QWORD *)*FullFilePath;
      Microsoft::Diagnostics::ScenarioManager::LoadFromFile(
        *(_QWORD *)(a1 + 8),
        v10,
        v9,
        0LL,
        *(_QWORD *)(a1 + 16),
        0,
        -2LL);
    }
    else
    {
      v11 = pwsz;
      if ( v23 >= 8 )
        v11 = (LPCWSTR *)pwsz[0];
      v12 = std::_Traits_find_ch<std::char_traits<unsigned short>>((__int64)v11, v22, 0LL, 46);
      v14 = v12;
      if ( v12 == -1LL )
      {
        if ( (unsigned int)hProvider <= 2
          || (qword_1802D0100 & 0x208) == 0
          || (qword_1802D0108 & 0x208) != qword_1802D0108 )
        {
          goto LABEL_30;
        }
        v17 = AutoFindFile::getFullFilePath(a2, &pData);
        if ( *((_QWORD *)v17 + 3) >= 8uLL )
          v17 = *(_OWORD **)v17;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, (LPCWSTR)v17);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023180B, v18, v19, 3u, (EVENT_DATA_DESCRIPTOR *)v27);
      }
      else
      {
        std::wstring::substr(pwsz, (__int64)&pData, v13, v12);
        std::wstring::substr(pwsz, (__int64)v27, v14 + 1, 0xFFFFFFFFFFFFFFFFuLL);
        v15 = (const unsigned __int16 *)v27;
        if ( v27[3] >= 8uLL )
          v15 = (const unsigned __int16 *)v27[0];
        p_pData = (const unsigned __int16 *)&pData;
        if ( v25 >= 8 )
          p_pData = (const unsigned __int16 *)pData;
        Microsoft::Diagnostics::SettingsManager::UnregisterSettingsEndpoint((HKEY)xmmword_1802D67E0, p_pData, v15, 1, 9);
        std::wstring::_Tidy_deallocate((__int64)v27);
      }
    }
    std::wstring::_Tidy_deallocate((__int64)&pData);
    goto LABEL_30;
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x4008) != 0 && (qword_1802D0108 & 0x4008) == qword_1802D0108 )
  {
    v5 = (const WCHAR *)pwsz;
    if ( v23 >= 8 )
      v5 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, v5);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023184C, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
LABEL_30:
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  return 1;
}
