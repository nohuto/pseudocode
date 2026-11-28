/*
 * XREFs of ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x180217990
 * Callers:
 *     ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180217F90 (-LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x18008D75C (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x180091A48 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ??$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x1800A7768 (--$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA-AV-$shared_ptr@$$CBUP.c)
 *     ??1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A94B8 (--1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B1360 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801C5374 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn(char a1)
{
  __int64 v1; // rbx
  LARGE_INTEGER *v2; // rax
  volatile signed __int32 *QuadPart; // rdx
  std::_Ref_count_base *v4; // rcx
  const char *v5; // r9
  __int64 v6; // r8
  const char *v7; // r9
  bool IsSampledIn; // bl
  __int64 v10; // [rsp+40h] [rbp-C8h] BYREF
  std::_Ref_count_base *v11; // [rsp+48h] [rbp-C0h]
  double v12[4]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v13[3]; // [rsp+70h] [rbp-98h] BYREF
  char v14[16]; // [rsp+88h] [rbp-80h] BYREF
  __m128i si128; // [rsp+98h] [rbp-70h]
  __int16 v16; // [rsp+A8h] [rbp-60h]
  __m128i v17; // [rsp+B8h] [rbp-50h]
  __int16 v18; // [rsp+C8h] [rbp-40h]
  __m128i v19; // [rsp+D8h] [rbp-30h]
  LARGE_INTEGER v20[44]; // [rsp+E8h] [rbp-20h] BYREF
  std::_Ref_count_base *v21; // [rsp+248h] [rbp+140h]
  void **v22; // [rsp+370h] [rbp+268h]
  _BYTE v23[64]; // [rsp+380h] [rbp+278h] BYREF
  __int64 v24; // [rsp+3C0h] [rbp+2B8h]
  _BYTE v25[56]; // [rsp+3D0h] [rbp+2C8h] BYREF

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180344F58, 0LL, 0LL) )
    return 0;
  if ( a1 == 1 )
  {
    v1 = 0x200000000000LL;
    goto LABEL_8;
  }
  if ( a1 == 2 )
  {
    v1 = 0x400000000000LL;
    goto LABEL_8;
  }
  if ( a1 != 3 )
    return 0;
  v1 = 0x800000000000LL;
LABEL_8:
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(v20);
  *(struct _GUID *)&v13[1] = s_microsoftTelemetryGroupId;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v14 = 0;
  std::wstring::assign(v14, L"MicrosoftTelemetry", 0x12uLL);
  v17 = _mm_load_si128((const __m128i *)&_xmm);
  v16 = 0;
  v19 = v17;
  v18 = 0;
  v2 = (LARGE_INTEGER *)std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo const,Microsoft::Diagnostics::ProviderGroupInfo>(
                          &v10,
                          (__int64)&v13[1]);
  QuadPart = (volatile signed __int32 *)v2[1].QuadPart;
  if ( QuadPart )
  {
    _InterlockedIncrement(QuadPart + 2);
    QuadPart = (volatile signed __int32 *)v2[1].QuadPart;
  }
  v20[43] = *v2;
  v4 = v21;
  v21 = (std::_Ref_count_base *)QuadPart;
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  Microsoft::Diagnostics::ProviderGroupInfo::~ProviderGroupInfo((Microsoft::Diagnostics::ProviderGroupInfo *)&v13[1]);
  v24 = v1;
  LOBYTE(v5) = 0;
  Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
    (__int64)&gs_lifetimeManager,
    (__int64)v12,
    (__int64)v20,
    v5);
  IsSampledIn = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v12[0],
                  v6,
                  v7);
  std::wstring::_Tidy_deallocate((__int64)v25);
  v22 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)v23);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v20);
  return IsSampledIn;
}
