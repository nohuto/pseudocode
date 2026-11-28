/*
 * XREFs of ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1801BBE44
 * Callers:
 *     ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801BC370 (-LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180075658 (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x180078D68 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ??$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x18008D990 (--$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA-AV-$shared_ptr@$$CBUP.c)
 *     ??1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008F1A8 (--1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015F26C (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180170FE8 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn(char a1)
{
  __int64 v2; // rbx
  LARGE_INTEGER *v3; // rax
  volatile signed __int32 *QuadPart; // rdx
  std::_Ref_count_base *v5; // rcx
  const char *v6; // r9
  __int64 v7; // r8
  const char *v8; // r9
  bool IsSampledIn; // bl
  __int64 v10; // [rsp+40h] [rbp-C8h] BYREF
  std::_Ref_count_base *v11; // [rsp+48h] [rbp-C0h]
  double v12[4]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v13[3]; // [rsp+70h] [rbp-98h] BYREF
  char v14[32]; // [rsp+88h] [rbp-80h] BYREF
  __int16 v15; // [rsp+A8h] [rbp-60h]
  __m128i si128; // [rsp+B8h] [rbp-50h]
  __int16 v17; // [rsp+C8h] [rbp-40h]
  __m128i v18; // [rsp+D8h] [rbp-30h]
  LARGE_INTEGER v19[44]; // [rsp+E8h] [rbp-20h] BYREF
  std::_Ref_count_base *v20; // [rsp+248h] [rbp+140h]
  void **v21; // [rsp+320h] [rbp+218h]
  _BYTE v22[56]; // [rsp+328h] [rbp+220h] BYREF
  __int64 v23; // [rsp+360h] [rbp+258h]
  _BYTE v24[56]; // [rsp+370h] [rbp+268h] BYREF

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67F8, 0LL, 0LL) )
    return 0;
  switch ( a1 )
  {
    case 1:
      v2 = 0x200000000000LL;
      break;
    case 2:
      v2 = 0x400000000000LL;
      break;
    case 3:
      v2 = 0x800000000000LL;
      break;
    default:
      return 0;
  }
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(v19);
  *(struct _GUID *)&v13[1] = s_microsoftTelemetryGroupId;
  std::wstring::wstring(v14, L"MicrosoftTelemetry");
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v15 = 0;
  v18 = si128;
  v17 = 0;
  v3 = (LARGE_INTEGER *)std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo const,Microsoft::Diagnostics::ProviderGroupInfo>(
                          &v10,
                          (__int64)&v13[1]);
  QuadPart = (volatile signed __int32 *)v3[1].QuadPart;
  if ( QuadPart )
  {
    _InterlockedIncrement(QuadPart + 2);
    QuadPart = (volatile signed __int32 *)v3[1].QuadPart;
  }
  v19[43] = *v3;
  v5 = v20;
  v20 = (std::_Ref_count_base *)QuadPart;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  Microsoft::Diagnostics::ProviderGroupInfo::~ProviderGroupInfo((Microsoft::Diagnostics::ProviderGroupInfo *)&v13[1]);
  v23 = v2;
  LOBYTE(v6) = 0;
  Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
    (__int64)&gs_lifetimeManager,
    (__int64)v12,
    (__int64)v19,
    v6);
  IsSampledIn = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v12[0],
                  v7,
                  v8);
  std::wstring::_Tidy_deallocate((__int64)v24);
  v21 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)v22);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v19);
  return IsSampledIn;
}
