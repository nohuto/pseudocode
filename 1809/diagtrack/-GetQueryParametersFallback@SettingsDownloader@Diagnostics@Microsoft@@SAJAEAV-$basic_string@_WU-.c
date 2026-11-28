/*
 * XREFs of ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800ED524
 * Callers:
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK0@Z @ 0x1800ED1D4 (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180045470 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005F094 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x180060A2C (-GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z.c)
 *     ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180060CBC (-GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180060E84 (-GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180062078 (-IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180081C14 (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800ED0D0 (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?UtcUrlEscape@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800EF3A0 (-UtcUrlEscape@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback(_OWORD *a1, const void **a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  unsigned __int64 v6; // rdx
  unsigned int v7; // r8d
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  const wchar_t *v12; // rbx
  PZZWSTR *v13; // rax
  void *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v18; // rax
  __int128 *p_pwsz; // rax
  _QWORD *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  _QWORD *v23; // rax
  __int128 *v24; // rax
  _QWORD *v25; // rax
  __int64 v26; // r8
  const char *v27; // r9
  PZZWSTR *v28; // rax
  WCHAR *v29; // r8
  PZZWSTR *v30; // rcx
  PZZWSTR *v31; // rax
  _QWORD *v32; // rax
  __int64 v33; // r8
  const char *v34; // r9
  HRESULT v35; // ebx
  LPVOID v36; // rbx
  __int64 v37; // rax
  void *v38; // rax
  _QWORD *v39; // rax
  const WCHAR *v40; // rdi
  void *v41; // rax
  HRESULT Instance; // eax
  int v43; // eax
  wil::details::in1diag3 *v44; // rcx
  __int64 v45; // rdx
  void *v46; // rax
  _QWORD *v47; // rdx
  const char *v48; // r9
  __int64 result; // rax
  ULONG pcchLanguagesBuffer; // [rsp+30h] [rbp-148h] BYREF
  ULONG pulNumLanguages; // [rsp+34h] [rbp-144h] BYREF
  int v52; // [rsp+38h] [rbp-140h]
  LPVOID v53[2]; // [rsp+40h] [rbp-138h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-128h] BYREF
  __int64 v55; // [rsp+60h] [rbp-118h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-110h] BYREF
  const void **v57; // [rsp+70h] [rbp-108h]
  void *v58; // [rsp+80h] [rbp-F8h]
  __int64 v59; // [rsp+88h] [rbp-F0h]
  PZZWSTR pwszLanguagesBuffer[2]; // [rsp+90h] [rbp-E8h] BYREF
  unsigned __int64 v61; // [rsp+A0h] [rbp-D8h]
  unsigned __int64 v62; // [rsp+A8h] [rbp-D0h]
  __int128 pwsz; // [rsp+B0h] [rbp-C8h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-B8h]
  _QWORD v65[2]; // [rsp+D0h] [rbp-A8h] BYREF
  void *v66; // [rsp+E0h] [rbp-98h]
  unsigned __int64 v67; // [rsp+E8h] [rbp-90h]
  _QWORD v68[6]; // [rsp+100h] [rbp-78h] BYREF
  _OWORD Src[2]; // [rsp+130h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v59 = -2LL;
  v58 = a1;
  v57 = a2;
  v52 = 0;
  Src[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  try
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v68);
    *(_OWORD *)v53 = *(_OWORD *)a2;
    Microsoft::Diagnostics::WideStringStream::AppendString(v68, (__int64)v53, v4, v5);
    Microsoft::Diagnostics::Utils::Os::GetCallingModuleVersion(v65, v6, v7);
    v8 = v65;
    if ( v67 >= 8 )
      v8 = (_QWORD *)v65[0];
    v53[0] = v8;
    v53[1] = v66;
    v9 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v68, (__int64)L"&appVer=");
    Microsoft::Diagnostics::WideStringStream::AppendString(v9, (__int64)v53, v10, v11);
    LOWORD(pcchLanguagesBuffer) = 0;
    Microsoft::Diagnostics::Utils::General::GetDeviceId(pwszLanguagesBuffer, &pcchLanguagesBuffer);
    if ( (int)Microsoft::Diagnostics::Utils::String::UtcUrlEscape((LPCWSTR)pwszLanguagesBuffer) >= 0 )
    {
      v12 = L"x:";
      if ( BYTE1(pcchLanguagesBuffer) != 1 )
        v12 = L"s:";
      v13 = pwszLanguagesBuffer;
      if ( v62 >= 8 )
        v13 = (PZZWSTR *)pwszLanguagesBuffer[0];
      v53[0] = v13;
      v53[1] = (LPVOID)v61;
      v14 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v68, (__int64)L"&deviceId=");
      v15 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v14, (__int64)v12);
      Microsoft::Diagnostics::WideStringStream::AppendString(v15, (__int64)v53, v16, v17);
    }
    pulNumLanguages = 0;
    *(_OWORD *)v53 = *(_OWORD *)&off_18026EA70;
    *(_OWORD *)pv = *(_OWORD *)&off_18026EA60;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
                HKEY_LOCAL_MACHINE,
                (__int128 *)pv,
                (__m128i *)v53,
                &pulNumLanguages) >= 0 )
    {
      v18 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v68, (__int64)L"&sampleId=");
      Microsoft::Diagnostics::WideStringStream::operator<<(v18, pulNumLanguages);
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(pwsz) = 0;
    if ( (int)Microsoft::Diagnostics::Utils::Os::GetDeviceClass((char *)&pwsz) >= 0
      && (int)Microsoft::Diagnostics::Utils::String::UtcUrlEscape((LPCWSTR)&pwsz) >= 0 )
    {
      p_pwsz = &pwsz;
      if ( si128.m128i_i64[1] >= 8uLL )
        p_pwsz = (__int128 *)pwsz;
      v53[0] = p_pwsz;
      v53[1] = (LPVOID)si128.m128i_i64[0];
      v20 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v68, (__int64)L"&deviceClass=");
      Microsoft::Diagnostics::WideStringStream::AppendString(v20, (__int64)v53, v21, v22);
    }
    pcchLanguagesBuffer = 0;
    if ( (int)Microsoft::Diagnostics::Utils::Os::GetCorrectedEditionId(&pcchLanguagesBuffer) >= 0 )
    {
      v23 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v68, (__int64)L"&sku=");
      Microsoft::Diagnostics::WideStringStream::operator<<(v23, pcchLanguagesBuffer);
    }
    if ( RtlGetCurrentServiceSessionId() )
      Microsoft::Diagnostics::WideStringStream::operator<<(v68, (__int64)L"&isContainer=1");
    std::wstring::operator=(Src, (__int64)v68);
    std::wstring::_Tidy_deallocate((__int64)&pwsz);
    std::wstring::_Tidy_deallocate((__int64)pwszLanguagesBuffer);
    std::wstring::_Tidy_deallocate((__int64)v65);
    std::wstring::_Tidy_deallocate((__int64)v68);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v65);
    si128.m128i_i64[0] = 0LL;
    si128.m128i_i64[1] = 7LL;
    LOWORD(pwsz) = 0;
    Microsoft::Diagnostics::Utils::Os::GetBuildString(&pwsz);
    if ( si128.m128i_i64[0] && (int)Microsoft::Diagnostics::Utils::String::UtcUrlEscape((LPCWSTR)&pwsz) >= 0 )
    {
      v24 = &pwsz;
      if ( si128.m128i_i64[1] >= 8uLL )
        v24 = (__int128 *)pwsz;
      pv[0] = v24;
      pv[1] = (LPVOID)si128.m128i_i64[0];
      v25 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v65, (__int64)L"&osVer=");
      Microsoft::Diagnostics::WideStringStream::AppendString(v25, (__int64)pv, v26, v27);
    }
    v61 = 0LL;
    v62 = 7LL;
    LOWORD(pwszLanguagesBuffer[0]) = 0;
    pulNumLanguages = 0;
    pcchLanguagesBuffer = 0;
    if ( GetSystemPreferredUILanguages(8u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer) || GetLastError() == 122 )
    {
      if ( pcchLanguagesBuffer > v61 )
      {
        std::wstring::append(pwszLanguagesBuffer, pcchLanguagesBuffer - v61, 0LL);
      }
      else
      {
        v61 = pcchLanguagesBuffer;
        v28 = pwszLanguagesBuffer;
        if ( v62 >= 8 )
          v28 = (PZZWSTR *)pwszLanguagesBuffer[0];
        *((_WORD *)v28 + pcchLanguagesBuffer) = 0;
      }
      v29 = (WCHAR *)pwszLanguagesBuffer;
      if ( v62 >= 8 )
        v29 = pwszLanguagesBuffer[0];
      if ( GetSystemPreferredUILanguages(8u, &pulNumLanguages, v29, &pcchLanguagesBuffer) )
      {
        v30 = pwszLanguagesBuffer;
        if ( v62 >= 8 )
          v30 = (PZZWSTR *)pwszLanguagesBuffer[0];
        *((_WORD *)v30 + v61) = 0;
        if ( v61 && (int)Microsoft::Diagnostics::Utils::String::UtcUrlEscape((LPCWSTR)pwszLanguagesBuffer) >= 0 )
        {
          v31 = pwszLanguagesBuffer;
          if ( v62 >= 8 )
            v31 = (PZZWSTR *)pwszLanguagesBuffer[0];
          pv[0] = v31;
          pv[1] = (LPVOID)v61;
          v32 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v65, (__int64)L"&locale=");
          Microsoft::Diagnostics::WideStringStream::AppendString(v32, (__int64)pv, v33, v34);
        }
      }
    }
    std::wstring::_Tidy_deallocate((__int64)pwszLanguagesBuffer);
    ppv = 0LL;
    v35 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, &ppv);
    v52 = v35;
    if ( v35 >= 0 )
    {
      pv[0] = 0LL;
      v52 = (*(__int64 (__fastcall **)(LPVOID, LPVOID *))(*(_QWORD *)ppv + 48LL))(ppv, pv);
      if ( v52 >= 0 )
      {
        v36 = pv[0];
        v37 = -1LL;
        do
          ++v37;
        while ( *((_WORD *)pv[0] + v37) );
        if ( v37 )
        {
          v38 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v65, (__int64)L"&ring=");
          Microsoft::Diagnostics::WideStringStream::operator<<(v38, (__int64)v36);
        }
        else
        {
          v52 = -2147024664;
        }
      }
      pulNumLanguages = 0;
      LODWORD(v55) = 4;
      v52 = (*(__int64 (__fastcall **)(LPVOID, ULONG *, __int64 *))(*(_QWORD *)ppv + 96LL))(ppv, &pulNumLanguages, &v55);
      if ( v52 >= 0 && pulNumLanguages )
      {
        v39 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v65, (__int64)L"&pilotRing=");
        Microsoft::Diagnostics::WideStringStream::operator<<(v39, pulNumLanguages);
      }
      LOWORD(pcchLanguagesBuffer) = 0;
      v35 = (*(__int64 (__fastcall **)(LPVOID, ULONG *))(*(_QWORD *)ppv + 112LL))(ppv, &pcchLanguagesBuffer);
      v52 = v35;
      if ( v35 >= 0 )
      {
        v40 = L"1";
        if ( (_WORD)pcchLanguagesBuffer != 0xFFFF )
          v40 = L"0";
        v41 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v65, (__int64)L"&isRetailOS=");
        Microsoft::Diagnostics::WideStringStream::operator<<(v41, (__int64)v40);
      }
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
    }
    if ( Microsoft::Diagnostics::Utils::Os::IsMsftInternalMachine() )
      Microsoft::Diagnostics::WideStringStream::operator<<(v65, (__int64)L"&ms=1");
    v53[0] = 0LL;
    Instance = CoCreateInstance(&CLSID_FlightClientAPI, 0LL, 1u, &GUID_79588f37_5be1_4a35_b23d_29832257cada, v53);
    if ( Instance < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        416LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
        (const char *)(unsigned int)Instance);
LABEL_72:
      v47 = v65;
      if ( v67 >= 8 )
        v47 = (_QWORD *)v65[0];
      std::wstring::append((void **)Src, v47, (unsigned __int64)v66);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)v53);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
      std::wstring::_Tidy_deallocate((__int64)&pwsz);
      std::wstring::_Tidy_deallocate((__int64)v65);
      std::wstring::operator=(a1, (__int64)Src);
      std::wstring::_Tidy_deallocate((__int64)Src);
      return (unsigned int)v35;
    }
    v55 = 0LL;
    v43 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v53[0] + 32LL))(v53[0], &v55);
    v44 = retaddr;
    if ( v43 >= 0 )
    {
      pv[0] = 0LL;
      pulNumLanguages = 0;
      v43 = (*(__int64 (__fastcall **)(__int64, LPVOID *, ULONG *))(*(_QWORD *)v55 + 32LL))(v55, pv, &pulNumLanguages);
      v44 = retaddr;
      if ( v43 >= 0 )
      {
        if ( pv[0] && pulNumLanguages )
        {
          v46 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v65, (__int64)L"&expId=");
          Microsoft::Diagnostics::WideStringStream::operator<<(v46, (__int64)pv[0]);
        }
        goto LABEL_71;
      }
      v45 = 429LL;
    }
    else
    {
      v45 = 422LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v44,
      v45,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
      (const char *)(unsigned int)v43);
LABEL_71:
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v55);
    goto LABEL_72;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1BD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
      v48);
    std::wstring::assign((char *)v58, *v57, _mm_srli_si128(*(__m128i *)v57, 8).m128i_u64[0]);
    return (unsigned int)v52;
  }
  return result;
}
