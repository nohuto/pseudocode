/*
 * XREFs of ?Initialize@ManagedHostFullClr@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F95A8
 * Callers:
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18007C3B8 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004FFCC (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18008E914 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 *     ?GetInstalledFramework4Version@ManagedHostFullClr@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800F9390 (-GetInstalledFramework4Version@ManagedHostFullClr@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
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
  int v10; // eax
  __int64 v11; // rax
  HMODULE v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v15; // [rsp+38h] [rbp-48h] BYREF
  __int64 *v16; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v17[2]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v18[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v17[1] = -2LL;
  Microsoft::Diagnostics::ManagedHostFullClr::GetInstalledFramework4Version((__int64)v18);
  Library = LoadLibraryExW(L"mscoree.dll", 0LL, 0);
  v17[0] = Library;
  if ( !Library )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      46LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)0x80070001LL);
    __debugbreak();
  }
  ProcAddress = GetProcAddress(Library, "CLRCreateInstance");
  if ( !ProcAddress )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      50LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)0x80070001LL);
  v16 = 0LL;
  v4 = ((__int64 (__fastcall *)(GUID *, GUID *, __int64 **))ProcAddress)(
         &CLSID_CLRMetaHost,
         &GUID_d332db9e_b9b3_4125_8207_a14884f53216,
         &v16);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      53LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v15 = 0LL;
  v5 = *v16;
  v15 = 0LL;
  v6 = v18;
  if ( v18[3] >= 8uLL )
    v6 = (_QWORD *)v18[0];
  v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *, GUID *, __int64 **))(v5 + 24))(
         v16,
         v6,
         &GUID_bd39d1d2_ba2f_486a_89b0_b4b0cb466891,
         &v15);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      56LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  v14 = 0LL;
  v8 = *v15;
  v14 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64 *, GUID *, GUID *, __int64 *))(v8 + 72))(
         v15,
         &CLSID_CLRRuntimeHost,
         &GUID_90f1a06c_7712_4762_86b5_7a5eba6bdb02,
         &v14);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      59LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      61LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  if ( this + 1 != v17 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      this + 1,
      Library);
    Library = 0LL;
    v17[0] = 0LL;
  }
  v11 = v14;
  v14 = 0LL;
  v12 = this[2];
  this[2] = (HMODULE)v11;
  if ( v12 )
    (*(void (__fastcall **)(HMODULE))(*(_QWORD *)v12 + 16LL))(v12);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v14);
  if ( v15 )
    (*(void (__fastcall **)(__int64 *))(*v15 + 16))(v15);
  if ( v16 )
    (*(void (__fastcall **)(__int64 *))(*v16 + 16))(v16);
  if ( Library )
    FreeLibrary(Library);
  std::wstring::_Tidy_deallocate((__int64)v18);
  return 1;
}
