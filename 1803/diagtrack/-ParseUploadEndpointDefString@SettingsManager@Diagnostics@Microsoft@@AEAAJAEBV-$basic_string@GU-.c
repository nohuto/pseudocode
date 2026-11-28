/*
 * XREFs of ?ParseUploadEndpointDefString@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAUUploadEndpointDef@23@@Z @ 0x180098420
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@2@Z @ 0x180096E04 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x1800042AC (--$_Traits_find_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1800061D8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x180065844 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??4?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006D9B0 (--4-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ?at@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x180176984 (-at@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseUploadEndpointDefString(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4)
{
  unsigned __int64 v7; // r8
  _WORD *v8; // rax
  _WORD *v9; // rax
  __int64 v10; // rcx
  const char *v11; // r9
  unsigned __int64 v12; // r10
  const WCHAR *v13; // rax
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  __int64 result; // rax
  wchar_t *v17; // rdx
  const WCHAR *v18; // rax
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  __int64 v21; // rax
  unsigned __int64 *v22; // rax
  _QWORD *v23; // rcx
  _QWORD *v24; // rcx
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  unsigned __int64 v27; // r10
  const WCHAR *v28; // rax
  LPCGUID v29; // r8
  LPCGUID v30; // r9
  wchar_t *v31; // rdx
  __int64 *v32; // rax
  const WCHAR *v33; // rax
  LPCGUID v34; // r8
  LPCGUID v35; // r9
  unsigned __int64 *v36; // rax
  unsigned __int64 *v37; // rax
  const WCHAR *v38; // rax
  LPCGUID v39; // r8
  LPCGUID v40; // r9
  __int16 v41; // [rsp+30h] [rbp-A8h]
  __int64 v42; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v43; // [rsp+40h] [rbp-98h]
  __int64 v44; // [rsp+50h] [rbp-88h]
  _QWORD v45[3]; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int64 v46; // [rsp+70h] [rbp-68h]
  __int64 pData[4]; // [rsp+78h] [rbp-60h] BYREF
  _BYTE v48[16]; // [rsp+98h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v44 = -2LL;
  try
  {
    v7 = -1LL;
    do
      ++v7;
    while ( aInvalid_0[v7] );
    std::wstring::assign((char *)(a4 + 80), L"Invalid", v7);
    *(_QWORD *)(a4 + 16) = 0LL;
    v8 = (_WORD *)a4;
    if ( *(_QWORD *)(a4 + 24) >= 8uLL )
      v8 = *(_WORD **)a4;
    *v8 = 0;
    *(_QWORD *)(a4 + 48) = 0LL;
    v9 = (_WORD *)(a4 + 32);
    if ( *(_QWORD *)(a4 + 56) >= 8uLL )
      v9 = *(_WORD **)(a4 + 32);
    *v9 = 0;
    v10 = (__int64)a2;
    if ( (unsigned __int64)a2[3] >= 8 )
      v10 = *a2;
    if ( std::_Traits_find_ch<std::char_traits<unsigned short>>(v10, a2[2], 0LL, 46) == -1 )
    {
      if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
      {
        v13 = (const WCHAR *)std::wstring::c_str(a2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v13);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022CEC6, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      return 2147942487LL;
    }
    v17 = (wchar_t *)a2;
    if ( v12 >= 8 )
      v17 = (wchar_t *)*a2;
    Microsoft::Diagnostics::Utils::String::Split(&v42, v17, (const wchar_t *)L".");
    if ( (v43 - v42) >> 5 != 2 )
    {
      if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
      {
        v18 = (const WCHAR *)std::wstring::c_str(a2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v18);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022CE67, v19, v20, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::vector<std::wstring>::_Tidy((__int64)&v42);
      return 2147942487LL;
    }
    v21 = std::vector<std::wstring>::at(&v42, 0LL);
    std::wstring::wstring((__int64)v45, v21);
    v22 = (unsigned __int64 *)std::vector<std::wstring>::at(&v42, 1LL);
    std::wstring::operator=((char *)(a4 + 80), v22);
    v23 = v45;
    if ( v46 >= 8 )
      v23 = (_QWORD *)v45[0];
    if ( (unsigned int)_o__wcsicmp(v23, L"WindowsTelemetry") )
    {
      v24 = v45;
      if ( v46 >= 8 )
        v24 = (_QWORD *)v45[0];
      if ( (unsigned int)_o__wcsicmp(v24, L"Seville") )
      {
        v25 = v45;
        if ( v46 >= 8 )
          v25 = (_QWORD *)v45[0];
        if ( (unsigned int)_o__wcsicmp(v25, L"EverythingElse") )
        {
          if ( (unsigned int)hProvider > 2
            && (qword_1802D0100 & 0x200) != 0
            && (qword_1802D0108 & 0x200) == qword_1802D0108 )
          {
            v38 = (const WCHAR *)std::wstring::c_str(a2);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v38);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022CE06, v39, v40, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
LABEL_56:
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::vector<std::wstring>::_Tidy((__int64)&v42);
          return 2147942487LL;
        }
        v41 = 513;
      }
      else
      {
        v41 = 257;
      }
    }
    else
    {
      v41 = 1;
    }
    *(_WORD *)(a4 + 72) = v41;
    v26 = (__int64)a3;
    if ( (unsigned __int64)a3[3] >= 8 )
      v26 = *a3;
    if ( std::_Traits_find_ch<std::char_traits<unsigned short>>(v26, a3[2], 0LL, 124) == -1 )
    {
      if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
      {
        v28 = (const WCHAR *)std::wstring::c_str(a3);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v28);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022CD51, v29, v30, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      v31 = (wchar_t *)a3;
      if ( v27 >= 8 )
        v31 = (wchar_t *)*a3;
      v32 = Microsoft::Diagnostics::Utils::String::Split(pData, v31, L"|");
      std::vector<std::wstring>::operator=(&v42, v32);
      std::vector<std::wstring>::_Tidy((__int64)pData);
      if ( (v43 - v42) >> 5 == 2 )
      {
        v36 = (unsigned __int64 *)std::vector<std::wstring>::at(&v42, 0LL);
        std::wstring::operator=((char *)a4, v36);
        v37 = (unsigned __int64 *)std::vector<std::wstring>::at(&v42, 1LL);
        std::wstring::operator=((char *)(a4 + 32), v37);
        std::wstring::_Tidy_deallocate((__int64)v45);
        std::vector<std::wstring>::_Tidy((__int64)&v42);
        return 0LL;
      }
      if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
      {
        v33 = (const WCHAR *)std::wstring::c_str(a3);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v33);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022CDAB, v34, v35, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    goto LABEL_56;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAA6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                           v11);
  }
  return result;
}
