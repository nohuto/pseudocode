/*
 * XREFs of ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x1801CCBFC
 * Callers:
 *     ?EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBU_GUID@@1PEB_WPEBK23PEB_KPEAH@Z @ 0x1801C63AC (-EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBU_GUID@@1PEB_WPEBK23PEB_KPEAH@Z.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180032050 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180038B00 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005DE98 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800AC33C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x1800CBCF4 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18011DAA0 (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180141858 (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsSampledInImpl(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        wchar_t *a4,
        unsigned int *a5,
        wchar_t *a6,
        unsigned int *a7,
        const unsigned __int64 *a8,
        int *a9)
{
  __int64 v11; // rdx
  __int64 v13; // rdx
  const char *v14; // r9
  __int64 v15; // r8
  const char *v16; // r9
  double v17; // xmm1_8
  _QWORD *v18; // rax
  __int64 v19; // rcx
  const char *v20; // r9
  _QWORD *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v26; // rax
  unsigned __int64 *v27; // rax
  unsigned __int64 *v28; // rax
  unsigned __int64 *v29; // rax
  const char *v30; // r9
  __int64 v31; // r8
  const char *v32; // r9
  unsigned __int64 *v33; // rcx
  __int64 v34; // rax
  const char *v35; // r9
  unsigned __int64 *v36; // rax
  unsigned __int64 *v37; // rax
  unsigned __int64 *v38; // rax
  const char *v39; // r9
  __int64 v40; // r8
  const char *v41; // r9
  __int64 v42; // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v43; // [rsp+38h] [rbp-C8h]
  __m128i v44; // [rsp+50h] [rbp-B0h]
  __m128i v45; // [rsp+60h] [rbp-A0h]
  __m128i v46; // [rsp+70h] [rbp-90h]
  __m128i v47; // [rsp+80h] [rbp-80h]
  __m128i v48; // [rsp+90h] [rbp-70h]
  __m128i v49; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v50; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v51; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v52; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v53; // [rsp+E0h] [rbp-20h] BYREF
  double v54[4]; // [rsp+F0h] [rbp-10h] BYREF
  double v55[4]; // [rsp+110h] [rbp+10h] BYREF
  double v56[4]; // [rsp+130h] [rbp+30h] BYREF
  double v57[4]; // [rsp+150h] [rbp+50h] BYREF
  double v58[4]; // [rsp+170h] [rbp+70h] BYREF
  double v59[4]; // [rsp+190h] [rbp+90h] BYREF
  unsigned __int64 v60[6]; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned __int64 Src[6]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v62[4]; // [rsp+210h] [rbp+110h] BYREF
  _QWORD v63[4]; // [rsp+230h] [rbp+130h] BYREF
  LARGE_INTEGER v64[67]; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v65[40]; // [rsp+468h] [rbp+368h] BYREF
  void *v66[9]; // [rsp+5A8h] [rbp+4A8h] BYREF
  char v67; // [rsp+5F1h] [rbp+4F1h]
  void *v68[7]; // [rsp+5F8h] [rbp+4F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+678h] [rbp+578h]

  if ( !a9 )
  {
    v11 = 4218LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *a9 = 0;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_1803807D8, 0LL, 0LL) )
  {
    v13 = 4227LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v13,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803807F0, 0LL, 0LL) )
  {
    v13 = 4233LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v13,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  }
  if ( a3 && a4 )
  {
    v11 = 4239LL;
    goto LABEL_3;
  }
  if ( !a2 )
  {
    v11 = 4245LL;
    goto LABEL_3;
  }
  Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)qword_1803807D8, &v42, a2);
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(v64);
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v65, &v42);
  if ( a8 )
  {
    v66[8] = *(void **)a8;
    if ( a4 )
    {
      v67 = 1;
      v47.m128i_i64[0] = (__int64)a4;
      v34 = -1LL;
      do
        ++v34;
      while ( a4[v34] );
      v47.m128i_i64[1] = v34;
      v52 = v47;
      std::wstring::assign<std::wstring_view,void>(v68, &v52);
      if ( !a6 )
      {
        LOBYTE(v35) = 1;
        Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
          (__int64)&gs_lifetimeManager,
          (__int64)v58,
          (__int64)v64,
          v35);
        v17 = v58[0];
        goto LABEL_17;
      }
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v36 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, a4);
      v37 = Microsoft::Diagnostics::WideStringStream::operator<<(v36, L".");
      Microsoft::Diagnostics::WideStringStream::operator<<(v37, a6);
      v38 = Src;
      if ( Src[3] >= 8 )
        v38 = (unsigned __int64 *)Src[0];
      v48.m128i_i64[0] = (__int64)v38;
      v48.m128i_i64[1] = Src[2];
      v53 = v48;
      std::wstring::assign<std::wstring_view,void>(v66, &v53);
      LOBYTE(v39) = 2;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v59,
        (__int64)v64,
        v39);
      *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v59[0],
              v40,
              v41);
      v33 = Src;
    }
    else
    {
      if ( a6 )
      {
        if ( !a3 )
          goto LABEL_35;
      }
      else if ( !a3 )
      {
        if ( !a5 && !a7 )
        {
          LOBYTE(v14) = 0;
          Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
            (__int64)&gs_lifetimeManager,
            (__int64)v55,
            (__int64)v64,
            v14);
          v17 = v55[0];
          goto LABEL_17;
        }
LABEL_35:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10FE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v64);
        if ( v43 )
          std::_Ref_count_base::_Decref(v43);
        return 2147942487LL;
      }
      v67 = 0;
      v18 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v62, (__int64)a3, 0);
      v19 = v18[2];
      if ( v18[3] >= 8uLL )
        v18 = (_QWORD *)*v18;
      v44.m128i_i64[0] = (__int64)v18;
      v44.m128i_i64[1] = v19;
      v49 = v44;
      std::wstring::assign<std::wstring_view,void>(v68, &v49);
      std::wstring::_Tidy_deallocate((__int64)v62);
      if ( !a5 || !a7 )
      {
        LOBYTE(v20) = 1;
        Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
          (__int64)&gs_lifetimeManager,
          (__int64)v57,
          (__int64)v64,
          v20);
        v17 = v57[0];
        goto LABEL_17;
      }
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v60);
      v21 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v63, (__int64)a3, 0);
      v24 = v21[2];
      if ( v21[3] >= 8uLL )
        v21 = (_QWORD *)*v21;
      v45.m128i_i64[0] = (__int64)v21;
      v45.m128i_i64[1] = v24;
      v50 = v45;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(v60, &v50, v22, v23);
      v26 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L".");
      v27 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v26, *a5);
      v28 = Microsoft::Diagnostics::WideStringStream::operator<<(v27, L"_");
      Microsoft::Diagnostics::WideStringStream::operator<<(v28, *a7);
      std::wstring::_Tidy_deallocate((__int64)v63);
      v29 = v60;
      if ( v60[3] >= 8 )
        v29 = (unsigned __int64 *)v60[0];
      v46.m128i_i64[0] = (__int64)v29;
      v46.m128i_i64[1] = v60[2];
      v51 = v46;
      std::wstring::assign<std::wstring_view,void>(v66, &v51);
      LOBYTE(v30) = 2;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v56,
        (__int64)v64,
        v30);
      *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v56[0],
              v31,
              v32);
      v33 = v60;
    }
    std::wstring::_Tidy_deallocate((__int64)v33);
    goto LABEL_45;
  }
  LOBYTE(v14) = 0;
  Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
    (__int64)&gs_lifetimeManager,
    (__int64)v54,
    (__int64)v64,
    v14);
  v17 = v54[0];
LABEL_17:
  *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v17,
          v15,
          v16);
LABEL_45:
  Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v64);
  if ( v43 )
    std::_Ref_count_base::_Decref(v43);
  return 0LL;
}
