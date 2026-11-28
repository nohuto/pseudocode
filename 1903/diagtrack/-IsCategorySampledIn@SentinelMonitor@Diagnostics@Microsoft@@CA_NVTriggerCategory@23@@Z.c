/*
 * XREFs of ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x180229878
 * Callers:
 *     ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180229E50 (-LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800779FC (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x18007C614 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ??$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@UProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x180094424 (--$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA-AV-$shared_ptr@UProviderG.c)
 *     ??1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800960B4 (--1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AFBB4 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801CBDBC (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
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
  _BYTE v14[32]; // [rsp+88h] [rbp-80h] BYREF
  __int16 v15; // [rsp+A8h] [rbp-60h]
  __m128i si128; // [rsp+B8h] [rbp-50h]
  __int16 v17; // [rsp+C8h] [rbp-40h]
  __m128i v18; // [rsp+D8h] [rbp-30h]
  LARGE_INTEGER v19[68]; // [rsp+E8h] [rbp-20h] BYREF
  std::_Ref_count_base *v20; // [rsp+308h] [rbp+200h]
  void **v21; // [rsp+430h] [rbp+328h]
  _BYTE v22[64]; // [rsp+440h] [rbp+338h] BYREF
  __int64 v23; // [rsp+480h] [rbp+378h]
  _BYTE v24[56]; // [rsp+490h] [rbp+388h] BYREF

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180381248, 0LL, 0LL) )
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
  std::wstring::wstring((__int64)v14, (const void **)&off_18029F700);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v15 = 0;
  v18 = si128;
  v17 = 0;
  v3 = (LARGE_INTEGER *)std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo,Microsoft::Diagnostics::ProviderGroupInfo>(
                          &v10,
                          (__int64)&v13[1]);
  QuadPart = (volatile signed __int32 *)v3[1].QuadPart;
  if ( QuadPart )
  {
    _InterlockedIncrement(QuadPart + 2);
    QuadPart = (volatile signed __int32 *)v3[1].QuadPart;
  }
  v19[67] = *v3;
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
