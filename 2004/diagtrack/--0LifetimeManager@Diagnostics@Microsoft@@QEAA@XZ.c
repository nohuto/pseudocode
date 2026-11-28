/*
 * XREFs of ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018190C
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x180010420 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180048420 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180078314 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CE964 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18011BF24 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ??0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x180152F0C (--0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$CallbackContextBlob@P6AXPEAXKKK@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x180153370 (--0-$CallbackContextBlob@P6AXPEAXKKK@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180153398 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x180156410 (-PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180181D34 (--0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A253C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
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
  wil::details *v15[28]; // [rsp+88h] [rbp-80h] BYREF

  v12 = &gs_lifetimeManager;
  gs_lifetimeManager = 1000;
  unk_1803822E8 = 0;
  qword_1803822F0 = 0LL;
  qword_1803822F8 = 0LL;
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)&qword_1803822F0);
  _Mtx_init_in_situ((_Mtx_t)&unk_180382300, 2);
  *(_OWORD *)&xmmword_180382350 = 0LL;
  qword_180382360 = 0LL;
  qword_180382368 = 0LL;
  xmmword_180382370 = 0LL;
  dword_180382380 = 0;
  qword_180382388 = 0LL;
  xmmword_180382390 = 0LL;
  dword_1803823A0 = 0;
  qword_1803823A8 = 0LL;
  xmmword_1803823B0 = 0LL;
  dword_1803823C0 = 0;
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_1803823C8);
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_180382438);
  Microsoft::Diagnostics::OptionalApiHelper::OptionalApiHelper((Microsoft::Diagnostics::OptionalApiHelper *)&byte_1803824A8);
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((std::recursive_mutex *)pv);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_180382728);
  qword_180382778 = 0LL;
  qword_180382780 = 0LL;
  Microsoft::Diagnostics::InProcCallbacks::CallbackContextBlob<void (*)(void *,unsigned long,unsigned long,unsigned long)>::CallbackContextBlob<void (*)(void *,unsigned long,unsigned long,unsigned long)>((std::recursive_mutex *)&unk_180382788);
  Microsoft::Diagnostics::InProcCallbacks::CallbackContextBlob<void (*)(void *,unsigned long,unsigned long,unsigned long)>::CallbackContextBlob<void (*)(void *,unsigned long,unsigned long,unsigned long)>((std::recursive_mutex *)&unk_1803827E8);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_180382848);
  qword_180382898 = 0LL;
  qword_1803828A0 = 0LL;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_1803828A8);
  qword_1803828F8 = 0LL;
  qword_180382900 = 0LL;
  v8 = &unk_180382908;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_180382908);
  qword_180382958 = 0LL;
  qword_180382960 = 0LL;
  v1 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x70uLL);
  *v1 = v1;
  v1[1] = v1;
  v1[2] = v1;
  *((_WORD *)v1 + 12) = 257;
  qword_180382958 = (__int64)v1;
  qword_180382968 = 0LL;
  *(_OWORD *)&xmmword_180382970 = 0LL;
  *(_OWORD *)&xmmword_180382980 = 0LL;
  xmmword_180382990 = 0LL;
  *(_OWORD *)&xmmword_1803829A0 = 0LL;
  xmmword_1803829B0 = 0LL;
  *(_OWORD *)&xmmword_1803829C0 = 0LL;
  *(_OWORD *)&xmmword_1803829D0 = 0LL;
  *(_OWORD *)&xmmword_1803829E0 = 0LL;
  *(_OWORD *)&xmmword_1803829F0 = 0LL;
  *(_OWORD *)&xmmword_180382A00 = 0LL;
  xmmword_180382A10 = 0LL;
  *(_OWORD *)&xmmword_180382A20 = 0LL;
  *(_OWORD *)&xmmword_180382A30 = 0LL;
  xmmword_180382A40 = 0LL;
  *(_OWORD *)&xmmword_180382A50 = 0LL;
  *(_OWORD *)&xmmword_180382A60 = 0LL;
  xmmword_180382A70 = 0LL;
  xmmword_180382A80 = 0LL;
  *(_OWORD *)&xmmword_180382A90 = 0LL;
  xmmword_180382AA0 = 0LL;
  *(_OWORD *)&xmmword_180382AB0 = 0LL;
  dword_180382AC0 = 0;
  dword_180382AD0 = 0;
  byte_180382AD4 = 1;
  dword_180382AD6 = 1;
  word_180382ADA = 0;
  byte_180382ADC = 0;
  qword_180382AE0 = 0LL;
  qword_180382AE8 = Microsoft::Diagnostics::LifetimeManager::PopulateProcessKey(v2);
  qword_180382AF0 = 0LL;
  xmmword_180382B00 = 0LL;
  qword_180382B10 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180382B18, 2);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_180382B68);
  qword_180382BD0 = GetTickCount64();
  byte_180382BD8 = 1;
  v13 = *(_OWORD *)&off_1802D94C0;
  v14 = *(_OWORD *)&lpSubKey;
  LODWORD(v8) = 1;
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
                     (unsigned int)v15,
                     (unsigned int)&v8,
                     (unsigned int)&v14,
                     (unsigned int)&v13,
                     0);
  byte_180382BD9 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(RegistryConfig) != 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v15, v4, v5, v6);
  dword_180382BDC = -1;
  Frequency.QuadPart = 0LL;
  PerformanceCount.QuadPart = 0LL;
  SystemTimeAsFileTime = 0LL;
  QueryPerformanceFrequency(&Frequency);
  QueryPerformanceCounter(&PerformanceCount);
  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  qword_180382BB8 = Frequency.QuadPart;
  qword_180382BC0 = PerformanceCount.QuadPart;
  qword_180382BC8 = (__int64)SystemTimeAsFileTime;
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)&qword_180382AE0);
  return &gs_lifetimeManager;
}
