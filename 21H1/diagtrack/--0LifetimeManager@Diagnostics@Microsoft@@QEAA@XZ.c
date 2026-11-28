/*
 * XREFs of ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801887DC
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x180010440 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001E4F0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180088C64 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800B13D4 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E4478 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015967C (--0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$CallbackContextBlob@P6AXPEAXKKK@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x180159B88 (--0-$CallbackContextBlob@P6AXPEAXKKK@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180159BB0 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ @ 0x18015C340 (-PopulateProcessKey@LifetimeManager@Diagnostics@Microsoft@@AEAA_KXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180188C04 (--0OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801A514C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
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
  unk_180380158 = 0;
  qword_180380160 = 0LL;
  qword_180380168 = 0LL;
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)&qword_180380160);
  _Mtx_init_in_situ((_Mtx_t)&unk_180380170, 2);
  *(_OWORD *)&xmmword_1803801C0 = 0LL;
  qword_1803801D0 = 0LL;
  qword_1803801D8 = 0LL;
  xmmword_1803801E0 = 0LL;
  dword_1803801F0 = 0;
  qword_1803801F8 = 0LL;
  xmmword_180380200 = 0LL;
  dword_180380210 = 0;
  qword_180380218 = 0LL;
  xmmword_180380220 = 0LL;
  dword_180380230 = 0;
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_180380238);
  Microsoft::Diagnostics::BlackBox::CircularStringLog::CircularStringLog((Microsoft::Diagnostics::BlackBox::CircularStringLog *)&unk_1803802A8);
  Microsoft::Diagnostics::OptionalApiHelper::OptionalApiHelper((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180380318);
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((std::recursive_mutex *)pv);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_180380598);
  qword_1803805E8 = 0LL;
  qword_1803805F0 = 0LL;
  Microsoft::Diagnostics::InProcCallbacks::CallbackContextBlob<void (*)(void *,unsigned long,unsigned long,unsigned long)>::CallbackContextBlob<void (*)(void *,unsigned long,unsigned long,unsigned long)>((std::recursive_mutex *)&unk_1803805F8);
  Microsoft::Diagnostics::InProcCallbacks::CallbackContextBlob<void (*)(void *,unsigned long,unsigned long,unsigned long)>::CallbackContextBlob<void (*)(void *,unsigned long,unsigned long,unsigned long)>((std::recursive_mutex *)&unk_180380658);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_1803806B8);
  qword_180380708 = 0LL;
  qword_180380710 = 0LL;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_180380718);
  qword_180380768 = 0LL;
  qword_180380770 = 0LL;
  v8 = &unk_180380778;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_180380778);
  qword_1803807C8 = 0LL;
  qword_1803807D0 = 0LL;
  v1 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x70uLL);
  *v1 = v1;
  v1[1] = v1;
  v1[2] = v1;
  *((_WORD *)v1 + 12) = 257;
  qword_1803807C8 = (__int64)v1;
  qword_1803807D8 = 0LL;
  *(_OWORD *)&xmmword_1803807E0 = 0LL;
  *(_OWORD *)&xmmword_1803807F0 = 0LL;
  xmmword_180380800 = 0LL;
  *(_OWORD *)&xmmword_180380810 = 0LL;
  xmmword_180380820 = 0LL;
  *(_OWORD *)&xmmword_180380830 = 0LL;
  *(_OWORD *)&xmmword_180380840 = 0LL;
  *(_OWORD *)&xmmword_180380850 = 0LL;
  *(_OWORD *)&xmmword_180380860 = 0LL;
  *(_OWORD *)&xmmword_180380870 = 0LL;
  xmmword_180380880 = 0LL;
  *(_OWORD *)&xmmword_180380890 = 0LL;
  *(_OWORD *)&xmmword_1803808A0 = 0LL;
  xmmword_1803808B0 = 0LL;
  *(_OWORD *)&xmmword_1803808C0 = 0LL;
  *(_OWORD *)&xmmword_1803808D0 = 0LL;
  xmmword_1803808E0 = 0LL;
  xmmword_1803808F0 = 0LL;
  *(_OWORD *)&xmmword_180380900 = 0LL;
  xmmword_180380910 = 0LL;
  *(_OWORD *)&xmmword_180380920 = 0LL;
  dword_180380930 = 0;
  dword_180380940 = 0;
  byte_180380944 = 1;
  dword_180380946 = 1;
  word_18038094A = 0;
  byte_18038094C = 0;
  qword_180380950 = 0LL;
  qword_180380958 = Microsoft::Diagnostics::LifetimeManager::PopulateProcessKey(v2);
  qword_180380960 = 0LL;
  xmmword_180380970 = 0LL;
  qword_180380980 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180380988, 2);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)&unk_1803809D8);
  qword_180380A40 = GetTickCount64();
  byte_180380A48 = 1;
  v13 = *(_OWORD *)&off_1802D8530;
  v14 = *(_OWORD *)&lpSubKey;
  LODWORD(v8) = 1;
  RegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
                     (unsigned int)v15,
                     (unsigned int)&v8,
                     (unsigned int)&v14,
                     (unsigned int)&v13,
                     0);
  byte_180380A49 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(RegistryConfig) != 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v15, v4, v5, v6);
  dword_180380A4C = -1;
  Frequency.QuadPart = 0LL;
  PerformanceCount.QuadPart = 0LL;
  SystemTimeAsFileTime = 0LL;
  QueryPerformanceFrequency(&Frequency);
  QueryPerformanceCounter(&PerformanceCount);
  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  qword_180380A28 = Frequency.QuadPart;
  qword_180380A30 = PerformanceCount.QuadPart;
  qword_180380A38 = (__int64)SystemTimeAsFileTime;
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)&qword_180380950);
  return &gs_lifetimeManager;
}
