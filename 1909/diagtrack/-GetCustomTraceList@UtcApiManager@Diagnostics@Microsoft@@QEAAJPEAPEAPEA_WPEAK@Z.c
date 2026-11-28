/*
 * XREFs of ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEA_WPEAK@Z @ 0x1800DD0D4
 * Callers:
 *     UtcApi_GetCustomTraceList @ 0x1801DA900 (UtcApi_GetCustomTraceList.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D84 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     IsSHGetKnownFolderPathPresent @ 0x18000D58C (IsSHGetKnownFolderPathPresent.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DF4C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x18002E17B (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18005EF9C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005EF9C.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800A3A48 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800D0C88 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_79d9c34707eddf12c66c22c1b0c96800_::operator() @ 0x1800D3C80 (_lambda_79d9c34707eddf12c66c22c1b0c96800_--operator().c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800E52BC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetCustomTraceList(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t ***a2,
        unsigned int *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  DWORD v7; // ecx
  void *v8; // rdi
  DWORD LastError; // ebx
  HRESULT v10; // eax
  char *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  const WCHAR *p_pwsz; // rdx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  const WCHAR *v17; // rcx
  __int128 *v18; // rax
  _QWORD *v19; // rdx
  const void **v20; // rdi
  const void **v21; // rbx
  __int64 v22; // rax
  size_t v23; // rbx
  wchar_t **v24; // rax
  int v25; // esi
  size_t v26; // r14
  wchar_t *v27; // rax
  wchar_t *v28; // rcx
  const void *v29; // rdx
  LPVOID pv[2]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pulDeviceFamily; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t **v33; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h]
  _Mtx_t v36; // [rsp+68h] [rbp-98h] BYREF
  char v37; // [rsp+70h] [rbp-90h]
  __int64 v38; // [rsp+78h] [rbp-88h]
  _BYTE v39[72]; // [rsp+80h] [rbp-80h] BYREF
  __int128 pwsz; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID v41[3]; // [rsp+D8h] [rbp-28h]
  __int128 v42; // [rsp+F0h] [rbp-10h] BYREF
  char v43; // [rsp+100h] [rbp+0h]
  _QWORD pData[4]; // [rsp+110h] [rbp+10h] BYREF
  char v45[24]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD *v46; // [rsp+148h] [rbp+48h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v38 = -2LL;
  pv[0] = (LPVOID)60000;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)&v36,
    (__int64)this + 328,
    pv);
  if ( v37 )
  {
    if ( !a2 || !a3 )
    {
      v5 = -2147024809;
      v6 = 2532LL;
      goto LABEL_51;
    }
    *(__m128i *)v41 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(pwsz) = 0;
    pulDeviceFamily = 17;
    RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
    v7 = pulDeviceFamily;
    if ( pulDeviceFamily != 3 )
    {
      if ( pulDeviceFamily != 6 )
        goto LABEL_9;
      if ( !RtlIsMultiSessionSku() )
      {
        v7 = pulDeviceFamily;
LABEL_9:
        if ( ((v7 - 10) & 0xFFFFFFF9) != 0 || v7 == 12 )
        {
          v5 = -2017128388;
          v13 = 2565LL;
LABEL_32:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v13,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)v5);
LABEL_48:
          std::wstring::_Tidy_deallocate((__int64)&pwsz);
          goto LABEL_52;
        }
        pv[0] = 0LL;
        if ( IsSHGetKnownFolderPathPresent() )
        {
          v8 = pv[0];
          if ( pv[0] )
          {
            LastError = GetLastError();
            CoTaskMemFree(v8);
            SetLastError(LastError);
          }
          pv[0] = 0LL;
          v10 = SHGetKnownFolderPath(&FOLDERID_PublicDocuments, 0x8000u, 0LL, (PWSTR *)pv);
          if ( v10 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2551LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)(unsigned int)v10);
        }
        if ( pv[0] )
        {
          v11 = std::wstring::wstring((char *)pData, (_WORD *)pv[0]);
          v12 = std::operator+<wchar_t>((__int64)&v42, (void **)v11, L"\\FeedbackHub\\CustomTraceProfiles");
          std::wstring::operator=(&pwsz, v12);
          std::wstring::_Tidy_deallocate((__int64)&v42);
          std::wstring::_Tidy_deallocate((__int64)pData);
        }
        else
        {
          std::wstring::assign((char *)&pwsz, L"%Public%\\documents\\FeedbackHub\\CustomTraceProfiles", 0x32uLL);
        }
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
LABEL_23:
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&pwsz, 1);
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
        {
          p_pwsz = (const WCHAR *)&pwsz;
          if ( v41[1] >= (LPVOID)8 )
            p_pwsz = (const WCHAR *)pwsz;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, p_pwsz);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DE841, v15, v16, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v17 = (const WCHAR *)&pwsz;
        if ( v41[1] >= (LPVOID)8 )
          v17 = (const WCHAR *)pwsz;
        if ( GetFileAttributesW(v17) == -1 )
        {
          v5 = -2147024809;
          v13 = 2580LL;
          goto LABEL_32;
        }
        v33 = 0LL;
        v34 = 0LL;
        v35 = 0LL;
        pData[0] = off_18029AA98;
        pData[1] = &v34;
        v46 = pData;
        memset_0(v39, 0, sizeof(v39));
        v42 = *(_OWORD *)&Microsoft::Diagnostics::UtcApiManager::k_customProfilesFilePattern;
        v18 = &pwsz;
        if ( v41[1] >= (LPVOID)8 )
          v18 = (__int128 *)pwsz;
        pv[0] = v18;
        pv[1] = v41[0];
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
          (__int128 *)pv,
          &v42,
          (__int64)pData,
          (__int64)v39);
        if ( v46 )
        {
          v19 = pData;
          LOBYTE(v19) = v46 != pData;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v46 + 32LL))(v46, v19);
        }
        v20 = (const void **)*((_QWORD *)&v34 + 1);
        v21 = (const void **)v34;
        v22 = (__int64)(*((_QWORD *)&v34 + 1) - v34) >> 5;
        if ( v22 )
        {
          v23 = 8 * v22;
          v24 = (wchar_t **)operator new[](8 * v22, (const struct std::nothrow_t *)&std::nothrow);
          v33 = v24;
          if ( !v24 )
          {
            v5 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA29,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
LABEL_47:
            std::vector<std::wstring>::_Tidy((__int64 *)&v34);
            goto LABEL_48;
          }
          memset_0(v24, 0, v23);
          pv[0] = &v34;
          pv[1] = &v33;
          v42 = *(_OWORD *)pv;
          v43 = 1;
          v25 = 0;
          v20 = (const void **)*((_QWORD *)&v34 + 1);
          v21 = (const void **)v34;
          if ( (_QWORD)v34 != *((_QWORD *)&v34 + 1) )
          {
            while ( 1 )
            {
              v26 = 2LL * (_QWORD)v21[2] + 2;
              v27 = (wchar_t *)operator new[](v26, (const struct std::nothrow_t *)&std::nothrow);
              v33[v25] = v27;
              v28 = v33[v25];
              if ( !v28 )
                break;
              v29 = v21;
              if ( (unsigned __int64)v21[3] >= 8 )
                v29 = *v21;
              memcpy_0(v28, v29, v26);
              ++v25;
              v21 += 4;
              if ( v21 == v20 )
              {
                v20 = (const void **)*((_QWORD *)&v34 + 1);
                v21 = (const void **)v34;
                goto LABEL_46;
              }
            }
            v5 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA46,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            v43 = 0;
            lambda_79d9c34707eddf12c66c22c1b0c96800_::operator()((void ***)&v42);
            goto LABEL_47;
          }
        }
LABEL_46:
        *a2 = v33;
        v33 = 0LL;
        *a3 = ((char *)v20 - (char *)v21) >> 5;
        v5 = 0;
        goto LABEL_47;
      }
    }
    std::wstring::assign((char *)&pwsz, L"%DiagtrackStorageRoot%\\CustomTraceProfiles", 0x2AuLL);
    goto LABEL_23;
  }
  v5 = -2017128405;
  v6 = 2527LL;
LABEL_51:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v5);
LABEL_52:
  if ( v37 )
    std::recursive_timed_mutex::unlock(v36);
  return v5;
}
