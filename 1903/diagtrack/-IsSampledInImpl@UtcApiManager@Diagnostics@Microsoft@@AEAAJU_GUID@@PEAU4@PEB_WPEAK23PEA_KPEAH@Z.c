/*
 * XREFs of ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJU_GUID@@PEAU4@PEB_WPEAK23PEA_KPEAH@Z @ 0x1800D754C
 * Callers:
 *     ?EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@QEAAJU_GUID@@PEAU4@PEB_WPEAK23PEA_KPEAH@Z @ 0x1800D2DD4 (-EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@QEAAJU_GUID@@PEAU4@PEB_WPEAK23PEA_KPEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004241C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180045570 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800779FC (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x18007C614 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18009ABB4 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AFBB4 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801CBDBC (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsSampledInImpl(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct _GUID *a2,
        struct _GUID *a3,
        const wchar_t *a4,
        unsigned int *a5,
        const wchar_t *a6,
        unsigned int *a7,
        unsigned __int64 *a8,
        int *a9)
{
  __int64 v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // rdx
  const char *v15; // r9
  std::_Ref_count_base *v16; // rdi
  std::_Ref_count_base *v17; // rcx
  __int64 v18; // r8
  const char *v19; // r9
  double v20; // xmm1_8
  bool IsSampledIn; // al
  const void **v22; // rax
  const void *v23; // rdx
  const char *v24; // r9
  std::_Ref_count_base **v25; // rax
  __int64 v26; // r8
  const char *v27; // r9
  std::_Ref_count_base *v28; // rcx
  std::_Ref_count_base *v29; // rax
  _QWORD *appended; // rax
  _WORD *v31; // rax
  _WORD *v32; // rax
  _WORD *v33; // rax
  _QWORD *v34; // rdx
  const char *v35; // r9
  __int64 v36; // r8
  const char *v37; // r9
  __int64 v38; // r8
  const char *v39; // r9
  unsigned __int64 v40; // r8
  const char *v41; // r9
  __int64 v42; // r8
  const char *v43; // r9
  void *v44; // rax
  void *v45; // rax
  _QWORD *v46; // rdx
  const char *v47; // r9
  __int64 v48; // r8
  const char *v49; // r9
  __int64 v50; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v51; // [rsp+40h] [rbp-C8h]
  std::_Ref_count_base *v52[2]; // [rsp+48h] [rbp-C0h]
  __int64 v53; // [rsp+58h] [rbp-B0h]
  __int128 v54; // [rsp+68h] [rbp-A0h] BYREF
  double v55[4]; // [rsp+78h] [rbp-90h] BYREF
  double v56[4]; // [rsp+98h] [rbp-70h] BYREF
  double v57[4]; // [rsp+B8h] [rbp-50h] BYREF
  double v58[4]; // [rsp+D8h] [rbp-30h] BYREF
  double v59[4]; // [rsp+F8h] [rbp-10h] BYREF
  double v60[4]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD Src[6]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v62[6]; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v63[4]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v64[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v65[536]; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v66; // [rsp+3F0h] [rbp+2E8h]
  std::_Ref_count_base *v67; // [rsp+3F8h] [rbp+2F0h]
  void **v68; // [rsp+520h] [rbp+418h]
  char v69[64]; // [rsp+530h] [rbp+428h] BYREF
  __int64 v70; // [rsp+570h] [rbp+468h]
  char v71; // [rsp+579h] [rbp+471h]
  char v72[56]; // [rsp+580h] [rbp+478h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+600h] [rbp+4F8h]

  v53 = -2LL;
  if ( a9 )
  {
    *a9 = 0;
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381230, 0LL, 0LL) )
    {
      v13 = 3623LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               v13,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x15);
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180381248, 0LL, 0LL) )
    {
      v13 = 3629LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               v13,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x15);
    }
    if ( a3 && a4 )
    {
      v11 = 3635LL;
      goto LABEL_3;
    }
    Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)xmmword_180381230, &v50, (__int128 *)a2);
    Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v65);
    v16 = (std::_Ref_count_base *)v51;
    if ( v51 )
    {
      _InterlockedIncrement(v51 + 2);
      v16 = (std::_Ref_count_base *)v51;
    }
    v66 = v50;
    v17 = v67;
    v67 = v16;
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    if ( !a8 )
    {
      LOBYTE(v15) = 0;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v55,
        (__int64)v65,
        v15);
      v20 = v55[0];
LABEL_18:
      IsSampledIn = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v20,
                      v18,
                      v19);
LABEL_42:
      *a9 = IsSampledIn;
LABEL_46:
      v12 = 0;
LABEL_47:
      std::wstring::_Tidy_deallocate((__int64)v72);
      v68 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
      std::wstring::_Tidy_deallocate((__int64)v69);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v65);
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
      return v12;
    }
    v70 = *a8;
    if ( a4 )
    {
      v71 = 1;
      v40 = -1LL;
      do
        ++v40;
      while ( a4[v40] );
      std::wstring::assign(v72, a4, v40);
      if ( a6 )
      {
        Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v62);
        v44 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v62, (__int64)a4);
        v45 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v44, (__int64)L".");
        Microsoft::Diagnostics::WideStringStream::operator<<(v45, (__int64)a6);
        v46 = v62;
        if ( v62[3] >= 8uLL )
          v46 = (_QWORD *)v62[0];
        std::wstring::assign(v69, v46, v62[2]);
        LOBYTE(v47) = 2;
        Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
          (__int64)&gs_lifetimeManager,
          (__int64)v60,
          (__int64)v65,
          v47);
        *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v60[0],
                v48,
                v49);
        std::wstring::_Tidy_deallocate((__int64)v62);
        goto LABEL_46;
      }
      LOBYTE(v41) = 1;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v59,
        (__int64)v65,
        v41);
      IsSampledIn = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v59[0],
                      v42,
                      v43);
      goto LABEL_42;
    }
    if ( a6 )
    {
      if ( !a3 )
        goto LABEL_37;
    }
    else if ( !a3 )
    {
      if ( !a5 && !a7 )
      {
        LOBYTE(v15) = 0;
        Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
          (__int64)&gs_lifetimeManager,
          (__int64)v56,
          (__int64)v65,
          v15);
        v20 = v56[0];
        goto LABEL_18;
      }
LABEL_37:
      v12 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE9C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      goto LABEL_47;
    }
    v71 = 0;
    v22 = (const void **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v63, (__int64)a3, 0);
    v23 = v22;
    if ( (unsigned __int64)v22[3] >= 8 )
      v23 = *v22;
    std::wstring::assign(v72, v23, (unsigned __int64)v22[2]);
    std::wstring::_Tidy_deallocate((__int64)v63);
    if ( a5 && a7 )
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v25 = (std::_Ref_count_base **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v64, (__int64)a3, 0);
      v28 = (std::_Ref_count_base *)v25;
      if ( (unsigned __int64)v25[3] >= 8 )
        v28 = *v25;
      v29 = v25[2];
      v52[0] = v28;
      v52[1] = v29;
      v54 = *(_OWORD *)v52;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v54, v26, v27);
      v31 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L".");
      v32 = Microsoft::Diagnostics::WideStringStream::operator<<(v31, *a5);
      v33 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v32, (__int64)L"_");
      Microsoft::Diagnostics::WideStringStream::operator<<(v33, *a7);
      std::wstring::_Tidy_deallocate((__int64)v64);
      v34 = Src;
      if ( Src[3] >= 8uLL )
        v34 = (_QWORD *)Src[0];
      std::wstring::assign(v69, v34, Src[2]);
      LOBYTE(v35) = 2;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v57,
        (__int64)v65,
        v35);
      *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v57[0],
              v36,
              v37);
      std::wstring::_Tidy_deallocate((__int64)Src);
    }
    else
    {
      LOBYTE(v24) = 1;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v58,
        (__int64)v65,
        v24);
      *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v58[0],
              v38,
              v39);
    }
    goto LABEL_46;
  }
  v11 = 3614LL;
LABEL_3:
  v12 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80070057LL);
  return v12;
}
