/*
 * XREFs of ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180179988
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x18000FEF0 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180044190 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E1FB4 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800E4530 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180114568 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ??0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014AD4C (--0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x18014DEFC (-PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801798E4 (--0InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180179D4C (--0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A051C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 */

// Hidden C++ exception states: #wind=23
int *__fastcall Microsoft::Diagnostics::LifetimeManager::LifetimeManager(Microsoft::Diagnostics::LifetimeManager *this)
{
  _QWORD *v1; // rax
  Microsoft::Diagnostics::LifetimeManager *v2; // rcx
  __int64 RegistryConfig; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  void *v8; // [rsp+38h] [rbp-D0h] BYREF
  LARGE_INTEGER Frequency; // [rsp+40h] [rbp-C8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+48h] [rbp-C0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B8h] BYREF
  int *v12; // [rsp+58h] [rbp-B0h]
  __int128 v13; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v14; // [rsp+78h] [rbp-90h] BYREF
  char *v15[28]; // [rsp+88h] [rbp-80h] BYREF

  v12 = &gs_lifetimeManager;
  gs_lifetimeManager = 1000;
  unk_1803852D8 = 0;
  qword_1803852E0 = 0LL;
  qword_1803852E8 = 0LL;
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)&qword_1803852E0);
  _Mtx_init_in_situ((_Mtx_t)&unk_1803852F0, 2);
  *(_OWORD *)&xmmword_180385340 = 0LL;
  qword_180385350 = 0LL;
  qword_180385358 = 0LL;
  xmmword_180385360 = 0LL;
  dword_180385370 = 0;
  qword_180385378 = 0LL;
  xmmword_180385380 = 0LL;
  dword_180385390 = 0;
  qword_180385398 = 0LL;
  xmmword_1803853A0 = 0LL;
  dword_1803853B0 = 0;
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_1803853B8);
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_180385428);
  Microsoft::Diagnostics::OptionalApiHelper::OptionalApiHelper((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180385498);
  Microsoft::Diagnostics::InProcCallbacks::InProcCallbacks((Microsoft::Diagnostics::InProcCallbacks *)qword_1803856A8);
  v8 = &unk_180385958;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_180385958);
  qword_1803859A8 = 0LL;
  qword_1803859B0 = 0LL;
  v1 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x70uLL);
  *v1 = v1;
  v1[1] = v1;
  v1[2] = v1;
  *((_WORD *)v1 + 12) = 257;
  qword_1803859A8 = (__int64)v1;
  qword_1803859B8 = 0LL;
  *(_OWORD *)&xmmword_1803859C0 = 0LL;
  *(_OWORD *)&xmmword_1803859D0 = 0LL;
  xmmword_1803859E0 = 0LL;
  *(_OWORD *)&xmmword_1803859F0 = 0LL;
  xmmword_180385A00 = 0LL;
  *(_OWORD *)&xmmword_180385A10 = 0LL;
  *(_OWORD *)&xmmword_180385A20 = 0LL;
  *(_OWORD *)&xmmword_180385A30 = 0LL;
  *(_OWORD *)&xmmword_180385A40 = 0LL;
  *(_OWORD *)&xmmword_180385A50 = 0LL;
  xmmword_180385A60 = 0LL;
  *(_OWORD *)&xmmword_180385A70 = 0LL;
  *(_OWORD *)&xmmword_180385A80 = 0LL;
  xmmword_180385A90 = 0LL;
  *(_OWORD *)&xmmword_180385AA0 = 0LL;
  *(_OWORD *)&xmmword_180385AB0 = 0LL;
  xmmword_180385AC0 = 0LL;
  xmmword_180385AD0 = 0LL;
  *(_OWORD *)&xmmword_180385AE0 = 0LL;
  xmmword_180385AF0 = 0LL;
  *(_OWORD *)&xmmword_180385B00 = 0LL;
  dword_180385B10 = 0;
  dword_180385B20 = 0;
  byte_180385B24 = 1;
  dword_180385B26 = 1;
  word_180385B2A = 0;
  byte_180385B2C = 0;
  qword_180385B30 = 0LL;
  qword_180385B38 = Microsoft::Diagnostics::LifetimeManager::PopulateProcessKey(v2);
  qword_180385B40 = 0LL;
  xmmword_180385B50 = 0LL;
  qword_180385B60 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180385B68, 2);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_180385BB8);
  qword_180385C20 = GetTickCount64();
  byte_180385C28 = 1;
  v13 = *(_OWORD *)&off_1802DB450;
  v14 = *(_OWORD *)&lpSubKey;
  LODWORD(v8) = 1;
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
                     (unsigned int)v15,
                     (unsigned int)&v8,
                     (unsigned int)&v14,
                     (unsigned int)&v13,
                     0);
  byte_180385C29 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(RegistryConfig) != 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v15, v4, v5, v6);
  dword_180385C2C = -1;
  Frequency.QuadPart = 0LL;
  PerformanceCount.QuadPart = 0LL;
  SystemTimeAsFileTime = 0LL;
  QueryPerformanceFrequency(&Frequency);
  QueryPerformanceCounter(&PerformanceCount);
  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  qword_180385C08 = Frequency.QuadPart;
  qword_180385C10 = PerformanceCount.QuadPart;
  qword_180385C18 = (__int64)SystemTimeAsFileTime;
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)&qword_180385B30);
  return &gs_lifetimeManager;
}
