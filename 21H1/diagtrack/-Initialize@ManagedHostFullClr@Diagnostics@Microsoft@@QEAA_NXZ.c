/*
 * XREFs of ?Initialize@ManagedHostFullClr@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801E07BC
 * Callers:
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180190E58 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800F62AC (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x18012BF2C (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18019B944 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 *     ?GetInstalledFramework4Version@ManagedHostFullClr@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801E063C (-GetInstalledFramework4Version@ManagedHostFullClr@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::ManagedHostFullClr::Initialize(HMODULE *this)
{
  HMODULE Library; // rbx
  FARPROC ProcAddress; // rax
  int v4; // eax
  __int64 v5; // rax
  _QWORD *v6; // rdx
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rax
  HMODULE v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v14; // [rsp+38h] [rbp-48h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-40h] BYREF
  HMODULE v16; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v17[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  Microsoft::Diagnostics::ManagedHostFullClr::GetInstalledFramework4Version((__int64)v17);
  Library = LoadLibraryExW(L"mscoree.dll", 0LL, 0);
  v16 = Library;
  if ( !Library )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)0x80070001LL);
    __debugbreak();
  }
  ProcAddress = GetProcAddress(Library, "CLRCreateInstance");
  if ( !ProcAddress )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)0x80070001LL);
  v15 = 0LL;
  v4 = ((__int64 (__fastcall *)(GUID *, GUID *, __int64 **))ProcAddress)(
         &CLSID_CLRMetaHost,
         &GUID_d332db9e_b9b3_4125_8207_a14884f53216,
         &v15);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v14 = 0LL;
  v5 = *v15;
  v14 = 0LL;
  v6 = v17;
  if ( v17[3] >= 8uLL )
    v6 = (_QWORD *)v17[0];
  v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *, GUID *, __int64 **))(v5 + 24))(
         v15,
         v6,
         &GUID_bd39d1d2_ba2f_486a_89b0_b4b0cb466891,
         &v14);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x38,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  v13 = 0LL;
  v8 = *v14;
  v13 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, GUID *, GUID *, __int64 *))(v8 + 72))(
         v14,
         &CLSID_CLRRuntimeHost,
         &GUID_90f1a06c_7712_4762_86b5_7a5eba6bdb02,
         &v13);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  if ( this + 1 != &v16 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      this + 1,
      Library);
    v16 = 0LL;
  }
  v10 = v13;
  v13 = 0LL;
  v11 = this[2];
  this[2] = (HMODULE)v10;
  if ( v11 )
    (*(void (__fastcall **)(HMODULE))(*(_QWORD *)v11 + 16LL))(v11);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v13);
  if ( v14 )
    (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
  if ( v15 )
    (*(void (__fastcall **)(__int64 *))(*v15 + 16))(v15);
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(&v16);
  std::wstring::_Tidy_deallocate((__int64)v17);
  return 1;
}
