/*
 * XREFs of ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJU_GUID@@PEAU4@PEBGPEAK23PEA_KPEAH@Z @ 0x1800BE2A0
 * Callers:
 *     ?EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@QEAAJU_GUID@@PEAU4@PEBGPEAK23PEA_KPEAH@Z @ 0x1800BB140 (-EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@QEAAJU_GUID@@PEAU4@PEBGPEAK23PEA_KPEAH@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800412A4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180075658 (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x180078D68 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180092E84 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?SetNamespace@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BFE18 (-SetNamespace@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015F26C (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180170FE8 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsSampledInImpl(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct _GUID *a2,
        struct _GUID *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        unsigned __int16 *a6,
        unsigned int *a7,
        unsigned __int64 *a8,
        int *a9)
{
  unsigned __int16 *v9; // rsi
  __int64 v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // rdx
  const char *v15; // r9
  std::_Ref_count_base *v16; // rdi
  std::_Ref_count_base *v17; // rcx
  __int64 v18; // r8
  const char *v19; // r9
  double v20; // xmm1_8
  _QWORD *v21; // rax
  const char *v22; // r9
  const unsigned __int16 *v23; // rax
  unsigned __int64 v24; // r8
  Microsoft::Diagnostics::WideStringStream *v25; // rax
  Microsoft::Diagnostics::WideStringStream *v26; // rax
  Microsoft::Diagnostics::WideStringStream *v27; // rax
  Microsoft::Diagnostics::WideStringStream *v28; // rax
  const char *v29; // r9
  __int64 v30; // r8
  const char *v31; // r9
  __int128 *v32; // rcx
  bool IsSampledIn; // al
  char *v34; // rax
  const char *v35; // r9
  __int64 v36; // r8
  const char *v37; // r9
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v41; // rax
  const char *v42; // r9
  __int64 v43; // r8
  const char *v44; // r9
  __int64 v45; // [rsp+40h] [rbp-C8h] BYREF
  volatile signed __int32 *v46; // [rsp+48h] [rbp-C0h]
  _OWORD v47[2]; // [rsp+50h] [rbp-B8h] BYREF
  _OWORD v48[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v49; // [rsp+90h] [rbp-78h]
  double v50[4]; // [rsp+98h] [rbp-70h] BYREF
  double v51[4]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v52[4]; // [rsp+D8h] [rbp-30h] BYREF
  double v53[4]; // [rsp+F8h] [rbp-10h] BYREF
  double v54[4]; // [rsp+118h] [rbp+10h] BYREF
  char v55[32]; // [rsp+138h] [rbp+30h] BYREF
  double v56[4]; // [rsp+158h] [rbp+50h] BYREF
  double v57[4]; // [rsp+178h] [rbp+70h] BYREF
  __int128 v58; // [rsp+198h] [rbp+90h] BYREF
  __m128i v59; // [rsp+1A8h] [rbp+A0h]
  __int128 v60; // [rsp+1C8h] [rbp+C0h] BYREF
  __m128i si128; // [rsp+1D8h] [rbp+D0h]
  _QWORD v62[4]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v63[344]; // [rsp+218h] [rbp+110h] BYREF
  __int64 v64; // [rsp+370h] [rbp+268h]
  std::_Ref_count_base *v65; // [rsp+378h] [rbp+270h]
  void **v66; // [rsp+450h] [rbp+348h]
  _OWORD v67[3]; // [rsp+458h] [rbp+350h] BYREF
  __int64 v68; // [rsp+490h] [rbp+388h]
  char v69; // [rsp+499h] [rbp+391h]
  _BYTE v70[56]; // [rsp+4A0h] [rbp+398h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+520h] [rbp+418h]

  v49 = -2LL;
  v9 = a4;
  if ( a9 )
  {
    *a9 = 0;
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67E0, 0LL, 0LL) )
    {
      v13 = 3177LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               v13,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x15);
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67F8, 0LL, 0LL) )
    {
      v13 = 3183LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               v13,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x15);
    }
    if ( a3 && a4 )
    {
      v11 = 3189LL;
      goto LABEL_3;
    }
    Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)xmmword_1802D67E0, &v45, (__int128 *)a2);
    Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v63);
    v16 = (std::_Ref_count_base *)v46;
    if ( v46 )
    {
      _InterlockedIncrement(v46 + 2);
      v16 = (std::_Ref_count_base *)v46;
    }
    v64 = v45;
    v17 = v65;
    v65 = v16;
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    if ( !a8 )
    {
      LODWORD(v9) = 0;
      LOBYTE(v15) = 0;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v50,
        (__int64)v63,
        v15);
      v20 = v50[0];
LABEL_31:
      IsSampledIn = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v20,
                      v18,
                      v19);
LABEL_32:
      *a9 = IsSampledIn;
LABEL_42:
      v12 = (unsigned int)v9;
LABEL_43:
      std::wstring::_Tidy_deallocate((__int64)v70);
      v66 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
      std::wstring::_Tidy_deallocate((__int64)v67);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v63);
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
      return v12;
    }
    v68 = *a8;
    if ( v9 )
    {
      v69 = 1;
      v34 = std::wstring::wstring(v55, v9);
      Microsoft::Diagnostics::ETWTriggerInst::SetNamespace(v63, v34);
      if ( !a6 )
      {
        LOBYTE(v35) = 1;
        Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
          (__int64)&gs_lifetimeManager,
          (__int64)v56,
          (__int64)v63,
          v35);
        IsSampledIn = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v56[0],
                        v36,
                        v37);
        LODWORD(v9) = 0;
        goto LABEL_32;
      }
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v60);
      v38 = -1LL;
      v39 = -1LL;
      do
        ++v39;
      while ( v9[v39] );
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                   (Microsoft::Diagnostics::WideStringStream *)&v60,
                   v9,
                   v39);
      v41 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L".", 1uLL);
      LODWORD(v9) = 0;
      do
        ++v38;
      while ( a6[v38] );
      Microsoft::Diagnostics::WideStringStream::AppendString(v41, a6, v38);
      v48[0] = v60;
      v48[1] = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v60) = 0;
      std::wstring::operator=(v67, (__int64)v48);
      std::wstring::_Tidy_deallocate((__int64)v48);
      LOBYTE(v42) = 2;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v57,
        (__int64)v63,
        v42);
      *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v57[0],
              v43,
              v44);
      v32 = &v60;
    }
    else
    {
      if ( a6 )
      {
        if ( !a3 )
          goto LABEL_33;
      }
      else if ( !a3 )
      {
        if ( !a5 && !a7 )
        {
          LOBYTE(v15) = 0;
          Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
            (__int64)&gs_lifetimeManager,
            (__int64)v51,
            (__int64)v63,
            v15);
          v20 = v51[0];
          goto LABEL_31;
        }
LABEL_33:
        v12 = -2147024809;
        goto LABEL_43;
      }
      v69 = 0;
      v21 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v52, (__int64)a3, 0);
      Microsoft::Diagnostics::ETWTriggerInst::SetNamespace(v63, v21);
      if ( !a5 || !a7 )
      {
        LOBYTE(v22) = 1;
        Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
          (__int64)&gs_lifetimeManager,
          (__int64)v54,
          (__int64)v63,
          v22);
        v20 = v54[0];
        goto LABEL_31;
      }
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v58);
      v23 = (const unsigned __int16 *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v62, (__int64)a3, 0);
      v24 = *((_QWORD *)v23 + 2);
      if ( *((_QWORD *)v23 + 3) >= 8uLL )
        v23 = *(const unsigned __int16 **)v23;
      v25 = Microsoft::Diagnostics::WideStringStream::AppendString(
              (Microsoft::Diagnostics::WideStringStream *)&v58,
              v23,
              v24);
      v26 = Microsoft::Diagnostics::WideStringStream::AppendString(v25, L".", 1uLL);
      v27 = Microsoft::Diagnostics::WideStringStream::operator<<(v26, *a5);
      v28 = Microsoft::Diagnostics::WideStringStream::AppendString(v27, L"_", 1uLL);
      Microsoft::Diagnostics::WideStringStream::operator<<(v28, *a7);
      std::wstring::_Tidy_deallocate((__int64)v62);
      v47[0] = v58;
      v47[1] = v59;
      v59 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v58) = 0;
      std::wstring::operator=(v67, (__int64)v47);
      std::wstring::_Tidy_deallocate((__int64)v47);
      LOBYTE(v29) = 2;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v53,
        (__int64)v63,
        v29);
      *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v53[0],
              v30,
              v31);
      v32 = &v58;
    }
    std::wstring::_Tidy_deallocate((__int64)v32);
    goto LABEL_42;
  }
  v11 = 3168LL;
LABEL_3:
  v12 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80070057LL);
  return v12;
}
