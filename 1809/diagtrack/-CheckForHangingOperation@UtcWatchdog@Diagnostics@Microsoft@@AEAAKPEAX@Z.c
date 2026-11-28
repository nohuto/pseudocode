/*
 * XREFs of ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1800330D0
 * Callers:
 *     ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180032BAC (-CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180032E6C (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?CheckForWindowHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAX_KKPEAX@Z @ 0x180033DE0 (-CheckForWindowHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAX_KKPEAX@Z.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180002AA0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??0CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800036D0 (--0CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x180012BC0 (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18001CABC (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x180032734 (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@2@AEBK@Z @ 0x180036EB8 (-find@-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0A@@std@@@st.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180040C40 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180040CDC (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004294C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?empty@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_NXZ @ 0x180045640 (-empty@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_NXZ.c)
 *     ?owns_lock@?$unique_lock@Vtimed_mutex@std@@@std@@QEBA_NXZ @ 0x180045860 (-owns_lock@-$unique_lock@Vtimed_mutex@std@@@std@@QEBA_NXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18004AC60 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180063AF8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x180064180 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     ??$?0_JU?$ratio@$00$00@std@@@?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@AEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x180069854 (--$-0_JU-$ratio@$00$00@std@@@-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@AEBV-$.c)
 *     ??4?$atomic@_N@std@@QEAA_N_N@Z @ 0x18006C16C (--4-$atomic@_N@std@@QEAA_N_N@Z.c)
 *     ??B_Atomic_bool@std@@QEBA_NXZ @ 0x18006C218 (--B_Atomic_bool@std@@QEBA_NXZ.c)
 *     ?GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180071070 (-GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void_____ptr64)_&CloseHandle_______ @ 0x1800844E8 (Microsoft--Diagnostics--IsValid_wil--unique_any_t_wil--details--unique_storage_wil--details--han.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x1800C6D08 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800C7A20 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C89AC (-LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForHangingOperation(
        Microsoft::Diagnostics::UtcWatchdog *this,
        void *a2)
{
  const unsigned __int64 *v3; // r8
  unsigned __int64 LuidAsULL; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  const WCHAR *v7; // rax
  unsigned int v8; // [rsp+20h] [rbp-2B8h]
  char v9; // [rsp+30h] [rbp-2A8h]
  char v10; // [rsp+30h] [rbp-2A8h]
  int v11; // [rsp+34h] [rbp-2A4h]
  DWORD dwProcessId; // [rsp+38h] [rbp-2A0h]
  unsigned int v13; // [rsp+3Ch] [rbp-29Ch]
  DWORD ThreadId; // [rsp+40h] [rbp-298h] BYREF
  unsigned int v15; // [rsp+44h] [rbp-294h]
  int v16; // [rsp+48h] [rbp-290h]
  unsigned int v17; // [rsp+4Ch] [rbp-28Ch]
  char v18[8]; // [rsp+50h] [rbp-288h] BYREF
  char *v19; // [rsp+58h] [rbp-280h]
  __int64 v20; // [rsp+60h] [rbp-278h] BYREF
  __int64 v21; // [rsp+68h] [rbp-270h] BYREF
  __int64 v22; // [rsp+70h] [rbp-268h]
  __int64 v23; // [rsp+78h] [rbp-260h]
  _QWORD v24[8]; // [rsp+80h] [rbp-258h] BYREF
  __int64 v25; // [rsp+C0h] [rbp-218h]
  struct _GUID *v26; // [rsp+C8h] [rbp-210h]
  __int64 *v27; // [rsp+D0h] [rbp-208h]
  __int64 v28; // [rsp+D8h] [rbp-200h]
  __int64 v29; // [rsp+E0h] [rbp-1F8h]
  __int64 v30; // [rsp+E8h] [rbp-1F0h]
  __int64 v31; // [rsp+F0h] [rbp-1E8h]
  char *v32; // [rsp+F8h] [rbp-1E0h]
  __int64 v33; // [rsp+100h] [rbp-1D8h]
  HANDLE v34; // [rsp+108h] [rbp-1D0h] BYREF
  __int64 v35; // [rsp+110h] [rbp-1C8h]
  __int64 v36; // [rsp+118h] [rbp-1C0h]
  __int64 v37; // [rsp+120h] [rbp-1B8h]
  __int64 v38; // [rsp+128h] [rbp-1B0h]
  char *v39; // [rsp+130h] [rbp-1A8h]
  __int64 v40; // [rsp+138h] [rbp-1A0h]
  _BYTE v41[16]; // [rsp+140h] [rbp-198h] BYREF
  __int64 v42; // [rsp+150h] [rbp-188h]
  __int128 v43; // [rsp+160h] [rbp-178h] BYREF
  __int128 v44; // [rsp+170h] [rbp-168h] BYREF
  char v45[16]; // [rsp+180h] [rbp-158h] BYREF
  char v46[16]; // [rsp+190h] [rbp-148h] BYREF
  WCHAR v47[16]; // [rsp+1A0h] [rbp-138h] BYREF
  WCHAR v48[16]; // [rsp+1C0h] [rbp-118h] BYREF
  _QWORD v49[4]; // [rsp+1E0h] [rbp-F8h] BYREF
  _BYTE v50[32]; // [rsp+200h] [rbp-D8h] BYREF
  char v51[32]; // [rsp+220h] [rbp-B8h] BYREF
  _BYTE v52[32]; // [rsp+240h] [rbp-98h] BYREF
  _BYTE v53[32]; // [rsp+260h] [rbp-78h] BYREF
  char v54[32]; // [rsp+280h] [rbp-58h] BYREF
  _BYTE v55[32]; // [rsp+2A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v42 = -2LL;
  v11 = 0;
  if ( !a2 )
    return 0LL;
  v13 = 3;
  if ( (unsigned __int8)std::_Atomic_bool::operator bool((char *)this + 760) )
    v13 = 300;
  v24[0] = v13;
  std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(v41, (char *)this + 600, v24);
  if ( !(unsigned __int8)std::unique_lock<std::timed_mutex>::owns_lock(v41) )
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x1EB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      (const char *)0x46B,
      v8);
  ThreadId = GetThreadId(a2);
  std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::find(
    (char *)this + 768,
    &v21,
    &ThreadId);
  v19 = (char *)this + 768;
  v24[1] = (char *)this + 768;
  v24[2] = (char *)this + 768;
  v24[3] = (char *)this + 768;
  v26 = (struct _GUID *)((char *)this + 768);
  v24[4] = (char *)this + 768;
  v24[5] = (char *)this + 768;
  v24[6] = (char *)this + 768;
  v24[7] = (char *)this + 768;
  v25 = *((_QWORD *)this + 96);
  v20 = v25;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    (Microsoft::Diagnostics::MiniSlot *)&v20,
    (const struct _GUID *)this + 48,
    v3);
  v27 = &v20;
  if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>::operator==(
         &v21,
         &v20) )
  {
    v15 = 0;
    std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(v41);
    return v15;
  }
  else
  {
    dwProcessId = *(_DWORD *)(v21 + 32);
    Microsoft::Diagnostics::CustomRequestFieldData::CustomRequestFieldData((Microsoft::Diagnostics::CustomRequestFieldData *)v49);
    if ( dwProcessId == 4 )
    {
      if ( (unsigned __int8)std::_Atomic_bool::operator bool((char *)this + 185) )
      {
        Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v47);
        std::wstring::append(v47, L"utckerneldumpfile_");
        LuidAsULL = Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
        v28 = std::to_wstring(v50, LuidAsULL);
        v29 = v28;
        std::wstring::append(v47, v28);
        std::wstring::~wstring((__int64)v50);
        std::wstring::append(v47, L".coldmp");
        v43 = *(_OWORD *)std::wstring::operator std::wstring_view(v47, v45);
        if ( (int)Microsoft::Diagnostics::Utils::Os::LiveDumpKernel(&v43) < 0 )
        {
          v32 = std::wstring::wstring(v51, &pwsz);
          v9 = 2;
          v22 = (__int64)v32;
        }
        else
        {
          v30 = std::wstring::wstring(v52, v47);
          v31 = v30;
          v9 = 1;
          v22 = v30;
        }
        v33 = v22;
        std::wstring::operator=(v49, v22);
        if ( (v9 & 2) != 0 )
        {
          v9 &= ~2u;
          std::wstring::~wstring((__int64)v51);
        }
        if ( (v9 & 1) != 0 )
          std::wstring::~wstring((__int64)v52);
        std::wstring::~wstring((__int64)v47);
      }
    }
    else if ( (unsigned __int8)std::_Atomic_bool::operator bool((char *)this + 184) )
    {
      v34 = OpenProcess(0x450u, 1, dwProcessId);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
        v18,
        &v34);
      if ( !(unsigned __int8)Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int____cdecl___void_____ptr64___CloseHandle_______(v18) )
        v11 = 1067;
      v16 = 301094;
      Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v48);
      std::wstring::append(v48, L"utcdumpfile_");
      v5 = Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
      v35 = std::to_wstring(v53, v5);
      v36 = v35;
      std::wstring::append(v48, v35);
      std::wstring::~wstring((__int64)v53);
      std::wstring::append(v48, L".coldmp");
      LOBYTE(v6) = 1;
      std::atomic<bool>::operator=((char *)this + 760, v6);
      v44 = *(_OWORD *)std::wstring::operator std::wstring_view(v48, v46);
      if ( (int)Microsoft::Diagnostics::Utils::Os::DumpProcess(
                  dwProcessId,
                  (unsigned int)v18,
                  v16,
                  (unsigned int)&v44,
                  0xEA60u) < 0 )
      {
        v39 = std::wstring::wstring(v54, &pwsz);
        v10 = 8;
        v23 = (__int64)v39;
      }
      else
      {
        v37 = std::wstring::wstring(v55, v48);
        v38 = v37;
        v10 = 4;
        v23 = v37;
      }
      v40 = v23;
      std::wstring::operator=(v49, v23);
      if ( (v10 & 8) != 0 )
      {
        v10 &= ~8u;
        std::wstring::~wstring((__int64)v54);
      }
      if ( (v10 & 4) != 0 )
        std::wstring::~wstring((__int64)v55);
      std::wstring::~wstring((__int64)v48);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v18);
    }
    if ( !(unsigned __int8)std::wstring::empty(v49) )
    {
      v7 = (const WCHAR *)std::wstring::c_str(v49);
      if ( WerRegisterFile(v7, WerRegFileTypeOther, 1u) >= 0 )
        v11 = -2017124348;
    }
    v17 = v11;
    std::wstring::~wstring((__int64)v49);
    std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(v41);
    return v17;
  }
}
