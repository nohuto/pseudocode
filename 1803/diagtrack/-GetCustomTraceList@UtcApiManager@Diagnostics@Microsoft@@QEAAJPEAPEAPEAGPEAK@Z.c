/*
 * XREFs of ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAPEAPEAGPEAK@Z @ 0x1800BCC7C
 * Callers:
 *     UtcApi_GetCustomTraceList @ 0x18017D7B0 (UtcApi_GetCustomTraceList.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1800061D8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     IsSHGetKnownFolderPathPresent @ 0x18000CA18 (IsSHGetKnownFolderPathPresent.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000D0C4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@@Z @ 0x18003595C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXAEBV-$basic_string@GU-$char_t.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180038D5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800B6598 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     _lambda_72f2351989b885338486cfa933899df0_::operator() @ 0x1800B793C (_lambda_72f2351989b885338486cfa933899df0_--operator().c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800C2A60 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetCustomTraceList(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned __int16 ***a2,
        unsigned int *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  DWORD v7; // eax
  int v8; // ecx
  void *v9; // rdi
  DWORD LastError; // ebx
  HRESULT v11; // eax
  char *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  const WCHAR *p_pwsz; // rdx
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  const WCHAR *v18; // rcx
  const void **v19; // rdi
  const void **v20; // rbx
  __int64 v21; // rax
  size_t v22; // rbx
  unsigned __int16 **v23; // rax
  int v24; // esi
  size_t v25; // r14
  unsigned __int16 *v26; // rax
  unsigned __int16 *v27; // rcx
  const void *v28; // rdx
  DWORD pulDeviceFamily; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 **v31; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v32; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+50h] [rbp-B0h]
  _Mtx_t v34; // [rsp+58h] [rbp-A8h] BYREF
  char v35; // [rsp+60h] [rbp-A0h]
  __int64 v36; // [rsp+68h] [rbp-98h]
  LPVOID pv[2]; // [rsp+70h] [rbp-90h] BYREF
  char v38; // [rsp+80h] [rbp-80h]
  __int128 pwsz; // [rsp+90h] [rbp-70h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-60h]
  _BYTE v41[32]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD pData[4]; // [rsp+D0h] [rbp-30h] BYREF
  char v43[24]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD *v44; // [rsp+108h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v36 = -2LL;
  pv[0] = (LPVOID)60000;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)&v34,
    (__int64)this + 320,
    pv);
  if ( v35 )
  {
    if ( !a2 || !a3 )
    {
      v5 = -2147024809;
      v6 = 2018LL;
      goto LABEL_48;
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(pwsz) = 0;
    pulDeviceFamily = 15;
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
        if ( v7 > 0xE || (v8 = 17424, !_bittest(&v8, v7)) )
        {
          v5 = -2017128388;
          v14 = 2051LL;
LABEL_33:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v14,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)v5);
LABEL_45:
          std::wstring::_Tidy_deallocate((__int64)&pwsz);
          goto LABEL_49;
        }
        pv[0] = 0LL;
        if ( IsSHGetKnownFolderPathPresent() )
        {
          v9 = pv[0];
          if ( pv[0] )
          {
            LastError = GetLastError();
            CoTaskMemFree(v9);
            SetLastError(LastError);
          }
          pv[0] = 0LL;
          v11 = SHGetKnownFolderPath(&FOLDERID_PublicDocuments, 0x8000u, 0LL, (PWSTR *)pv);
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2037LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)(unsigned int)v11);
        }
        if ( pv[0] )
        {
          v12 = std::wstring::wstring((char *)pData, (_WORD *)pv[0]);
          v13 = std::operator+<unsigned short>((__int64)v41, (const void **)v12, L"\\FeedbackHub\\CustomTraceProfiles");
          std::wstring::operator=(&pwsz, v13);
          std::wstring::_Tidy_deallocate((__int64)v41);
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
        if ( (unsigned int)hProvider > 4
          && (qword_1802D0100 & 0x2000) != 0
          && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
        {
          p_pwsz = (const WCHAR *)&pwsz;
          if ( si128.m128i_i64[1] >= 8uLL )
            p_pwsz = (const WCHAR *)pwsz;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, p_pwsz);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022F04E, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v18 = (const WCHAR *)&pwsz;
        if ( si128.m128i_i64[1] >= 8uLL )
          v18 = (const WCHAR *)pwsz;
        if ( GetFileAttributesW(v18) == -1 )
        {
          v5 = -2147024809;
          v14 = 2066LL;
          goto LABEL_33;
        }
        v31 = 0LL;
        v32 = 0LL;
        v33 = 0LL;
        std::wstring::wstring((char *)pv, L"*.wprp");
        pData[0] = off_1801FBF90;
        pData[1] = &v32;
        v44 = pData;
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern((__int64)&pwsz, (__int64)pv, (__int64)pData);
        std::wstring::_Tidy_deallocate((__int64)pv);
        v19 = (const void **)*((_QWORD *)&v32 + 1);
        v20 = (const void **)v32;
        v21 = (__int64)(*((_QWORD *)&v32 + 1) - v32) >> 5;
        if ( v21 )
        {
          v22 = 8 * v21;
          v23 = (unsigned __int16 **)operator new[](8 * v21, (const struct std::nothrow_t *)&std::nothrow);
          v31 = v23;
          if ( !v23 )
          {
            v5 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x827,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
LABEL_44:
            std::vector<std::wstring>::_Tidy((__int64)&v32);
            goto LABEL_45;
          }
          memset_0(v23, 0, v22);
          pv[0] = &v32;
          pv[1] = &v31;
          v38 = 1;
          v24 = 0;
          v19 = (const void **)*((_QWORD *)&v32 + 1);
          v20 = (const void **)v32;
          if ( (_QWORD)v32 != *((_QWORD *)&v32 + 1) )
          {
            while ( 1 )
            {
              v25 = 2LL * (_QWORD)v20[2] + 2;
              v26 = (unsigned __int16 *)operator new[](v25, (const struct std::nothrow_t *)&std::nothrow);
              v31[v24] = v26;
              v27 = v31[v24];
              if ( !v27 )
                break;
              v28 = v20;
              if ( (unsigned __int64)v20[3] >= 8 )
                v28 = *v20;
              memcpy_0(v27, v28, v25);
              ++v24;
              v20 += 4;
              if ( v20 == v19 )
              {
                v19 = (const void **)*((_QWORD *)&v32 + 1);
                v20 = (const void **)v32;
                goto LABEL_43;
              }
            }
            v5 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x844,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x8007000ELL);
            v38 = 0;
            lambda_72f2351989b885338486cfa933899df0_::operator()((void ***)pv);
            goto LABEL_44;
          }
        }
LABEL_43:
        *a2 = v31;
        v31 = 0LL;
        *a3 = ((char *)v19 - (char *)v20) >> 5;
        v5 = 0;
        goto LABEL_44;
      }
    }
    std::wstring::assign((char *)&pwsz, L"%DiagtrackStorageRoot%\\CustomTraceProfiles", 0x2AuLL);
    goto LABEL_23;
  }
  v5 = -2017128405;
  v6 = 2013LL;
LABEL_48:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v5);
LABEL_49:
  if ( v35 )
    std::recursive_timed_mutex::unlock(v34);
  return v5;
}
