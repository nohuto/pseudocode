/*
 * XREFs of ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180024FD0
 * Callers:
 *     ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024AC8 (-CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180024D8C (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?CheckForWindowHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAX_KKPEAX@Z @ 0x180025784 (-CheckForWindowHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAX_KKPEAX@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003CA0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800041F0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180005FC4 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000FF3C (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits.c)
 *     ??$?0_JU?$ratio@$00$00@std@@@?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@AEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x18001DBC4 (--$-0_JU-$ratio@$00$00@std@@@-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@AEBV-$.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x1800245F0 (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@@st.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@2@AEBK@Z @ 0x180029FB0 (-find@-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0A@@std@@@st.c)
 *     ?empty@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NXZ @ 0x18002D3B8 (-empty@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180034A08 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180039838 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18003C0E4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x180051010 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ??4?$atomic@_N@std@@QEAA_N_N@Z @ 0x180059E90 (--4-$atomic@_N@std@@QEAA_N_N@Z.c)
 *     ??B_Atomic_bool@std@@QEBA_NXZ @ 0x180059ED0 (--B_Atomic_bool@std@@QEBA_NXZ.c)
 *     ?GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18005EF78 (-GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x1800A7B44 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void_____ptr64)_&CloseHandle_______ @ 0x1800A7C30 (Microsoft--Diagnostics--IsValid_wil--unique_any_t_wil--details--unique_storage_wil--details--han.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KPEBG_K@Z @ 0x1800A8A28 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800A9210 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJPEBG@Z @ 0x1800A96D4 (-LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForHangingOperation(
        Microsoft::Diagnostics::UtcWatchdog *this,
        void *a2)
{
  const unsigned __int64 *v3; // r8
  unsigned __int64 LuidAsULL; // rax
  const unsigned __int16 *v5; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rax
  const WCHAR *v9; // rax
  unsigned int v10; // [rsp+20h] [rbp-278h]
  char v11; // [rsp+30h] [rbp-268h]
  char v12; // [rsp+30h] [rbp-268h]
  int v13; // [rsp+38h] [rbp-260h]
  DWORD dwProcessId; // [rsp+3Ch] [rbp-25Ch]
  unsigned int v15; // [rsp+40h] [rbp-258h]
  DWORD ThreadId; // [rsp+44h] [rbp-254h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-250h]
  unsigned int v18; // [rsp+4Ch] [rbp-24Ch]
  unsigned int v19; // [rsp+50h] [rbp-248h]
  void *v20[2]; // [rsp+58h] [rbp-240h] BYREF
  __int64 v21; // [rsp+68h] [rbp-230h] BYREF
  __int64 v22; // [rsp+70h] [rbp-228h] BYREF
  __int64 v23; // [rsp+78h] [rbp-220h]
  __int64 v24; // [rsp+80h] [rbp-218h]
  _QWORD v25[8]; // [rsp+88h] [rbp-210h] BYREF
  __int64 v26; // [rsp+C8h] [rbp-1D0h]
  struct _GUID *v27; // [rsp+D0h] [rbp-1C8h]
  __int64 *v28; // [rsp+D8h] [rbp-1C0h]
  __int64 v29; // [rsp+E0h] [rbp-1B8h]
  __int64 v30; // [rsp+E8h] [rbp-1B0h]
  __int64 v31; // [rsp+F0h] [rbp-1A8h]
  __int64 v32; // [rsp+F8h] [rbp-1A0h]
  char *v33; // [rsp+100h] [rbp-198h]
  __int64 v34; // [rsp+108h] [rbp-190h]
  HANDLE v35; // [rsp+110h] [rbp-188h] BYREF
  __int64 v36; // [rsp+118h] [rbp-180h]
  __int64 v37; // [rsp+120h] [rbp-178h]
  __int64 v38; // [rsp+128h] [rbp-170h]
  __int64 v39; // [rsp+130h] [rbp-168h]
  char *v40; // [rsp+138h] [rbp-160h]
  __int64 v41; // [rsp+140h] [rbp-158h]
  _BYTE v42[16]; // [rsp+148h] [rbp-150h] BYREF
  __int64 v43; // [rsp+158h] [rbp-140h]
  unsigned __int64 v44[4]; // [rsp+160h] [rbp-138h] BYREF
  unsigned __int64 v45[4]; // [rsp+180h] [rbp-118h] BYREF
  unsigned __int64 v46[4]; // [rsp+1A0h] [rbp-F8h] BYREF
  unsigned __int64 v47[4]; // [rsp+1C0h] [rbp-D8h] BYREF
  unsigned __int64 v48[4]; // [rsp+1E0h] [rbp-B8h] BYREF
  unsigned __int64 v49[4]; // [rsp+200h] [rbp-98h] BYREF
  unsigned __int64 v50[4]; // [rsp+220h] [rbp-78h] BYREF
  unsigned __int64 v51[4]; // [rsp+240h] [rbp-58h] BYREF
  unsigned __int64 v52[4]; // [rsp+260h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v43 = -2LL;
  v13 = 0;
  if ( !a2 )
    return 0LL;
  v15 = 3;
  if ( (unsigned __int8)std::_Atomic_bool::operator bool((char *)this + 760) )
    v15 = 300;
  v25[0] = v15;
  std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v42, (__int64)this + 600, (__int64)v25);
  if ( !v42[8] )
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x1E4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      (const char *)0x46B,
      v10);
  ThreadId = GetThreadId(a2);
  std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::find(
    (char *)this + 768,
    &v22,
    &ThreadId);
  v20[1] = (char *)this + 768;
  v25[1] = (char *)this + 768;
  v25[2] = (char *)this + 768;
  v25[3] = (char *)this + 768;
  v27 = (struct _GUID *)((char *)this + 768);
  v25[4] = (char *)this + 768;
  v25[5] = (char *)this + 768;
  v25[6] = (char *)this + 768;
  v25[7] = (char *)this + 768;
  v26 = *((_QWORD *)this + 96);
  v21 = v26;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    (Microsoft::Diagnostics::MiniSlot *)&v21,
    (const struct _GUID *)this + 48,
    v3);
  v28 = &v21;
  if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>::operator==(
         &v22,
         &v21) )
  {
    v17 = 0;
    std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(v42);
    return v17;
  }
  else
  {
    dwProcessId = *(_DWORD *)(v22 + 32);
    std::wstring::wstring((__int64)v46);
    if ( dwProcessId == 4 )
    {
      if ( (unsigned __int8)std::_Atomic_bool::operator bool((char *)this + 185) )
      {
        Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath((char *)v44);
        std::wstring::append(v44, L"utckerneldumpfile_");
        LuidAsULL = Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
        v29 = std::to_wstring(v47, LuidAsULL);
        v30 = v29;
        std::wstring::append(v44, v29);
        std::wstring::~wstring(v47);
        std::wstring::append(v44, L".coldmp");
        v5 = (const unsigned __int16 *)std::wstring::c_str(v44);
        if ( (int)Microsoft::Diagnostics::Utils::Os::LiveDumpKernel(v5) < 0 )
        {
          v33 = std::wstring::wstring((char *)v48, &pwsz);
          v11 = 2;
          v23 = (__int64)v33;
        }
        else
        {
          v31 = std::wstring::wstring((__int64)v49, (__int64)v44);
          v32 = v31;
          v11 = 1;
          v23 = v31;
        }
        v34 = v23;
        std::wstring::operator=(v46, v23);
        if ( (v11 & 2) != 0 )
        {
          v11 &= ~2u;
          std::wstring::~wstring(v48);
        }
        if ( (v11 & 1) != 0 )
          std::wstring::~wstring(v49);
        std::wstring::~wstring(v44);
      }
    }
    else if ( (unsigned __int8)std::_Atomic_bool::operator bool((char *)this + 184) )
    {
      v35 = OpenProcess(0x450u, 1, dwProcessId);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        v20,
        &v35);
      if ( !(unsigned __int8)Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int____cdecl___void_____ptr64___CloseHandle_______(v20) )
        v13 = 1067;
      v18 = 301094;
      Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath((char *)v45);
      std::wstring::append(v45, L"utcdumpfile_");
      v6 = Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
      v36 = std::to_wstring(v50, v6);
      v37 = v36;
      std::wstring::append(v45, v36);
      std::wstring::~wstring(v50);
      std::wstring::append(v45, L".coldmp");
      LOBYTE(v7) = 1;
      std::atomic<bool>::operator=((char *)this + 760, v7);
      v8 = std::wstring::c_str(v45);
      if ( (int)Microsoft::Diagnostics::Utils::Os::DumpProcess(dwProcessId, v20, v18, v8, 60000LL) < 0 )
      {
        v40 = std::wstring::wstring((char *)v51, &pwsz);
        v12 = 8;
        v24 = (__int64)v40;
      }
      else
      {
        v38 = std::wstring::wstring((__int64)v52, (__int64)v45);
        v39 = v38;
        v12 = 4;
        v24 = v38;
      }
      v41 = v24;
      std::wstring::operator=(v46, v24);
      if ( (v12 & 8) != 0 )
      {
        v12 &= ~8u;
        std::wstring::~wstring(v51);
      }
      if ( (v12 & 4) != 0 )
        std::wstring::~wstring(v52);
      std::wstring::~wstring(v45);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v20);
    }
    if ( !(unsigned __int8)std::wstring::empty(v46) )
    {
      v9 = (const WCHAR *)std::wstring::c_str(v46);
      if ( WerRegisterFile(v9, WerRegFileTypeOther, 1u) >= 0 )
        v13 = -2017124348;
    }
    v19 = v13;
    std::wstring::~wstring(v46);
    std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(v42);
    return v19;
  }
}
