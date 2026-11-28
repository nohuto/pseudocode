/*
 * XREFs of ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180033D70
 * Callers:
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x180034D50 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180002B90 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??0CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800037F0 (--0CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x18001378C (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18001C580 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x180032994 (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBK@Z @ 0x180038200 (-find@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180041E38 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18004205C (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?empty@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_NXZ @ 0x180045DD4 (-empty@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_NXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18004ACC8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x18004C344 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ??4?$atomic@_N@std@@QEAA_N_N@Z @ 0x180053F84 (--4-$atomic@_N@std@@QEAA_N_N@Z.c)
 *     ??B_Atomic_bool@std@@QEBA_NXZ @ 0x180054030 (--B_Atomic_bool@std@@QEBA_NXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18005E77C (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x18005EF1C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     ?GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800771F0 (-GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void__)_&CloseHandle_______ @ 0x1800BACE8 (Microsoft--Diagnostics--IsValid_wil--unique_any_t_wil--details--unique_storage_wil--details--han.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800BB860 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BC500 (-LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForExternalHang(
        Microsoft::Diagnostics::UtcWatchdog *this,
        void *a2)
{
  const unsigned __int64 *v3; // r8
  unsigned __int64 LuidAsULL; // rax
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  const WCHAR *v7; // rax
  char v8; // [rsp+30h] [rbp-278h]
  char v9; // [rsp+30h] [rbp-278h]
  int v10; // [rsp+34h] [rbp-274h]
  DWORD dwProcessId; // [rsp+38h] [rbp-270h]
  DWORD ThreadId; // [rsp+3Ch] [rbp-26Ch] BYREF
  int v13; // [rsp+40h] [rbp-268h]
  unsigned int v14; // [rsp+44h] [rbp-264h]
  char v15[8]; // [rsp+48h] [rbp-260h] BYREF
  char *v16; // [rsp+50h] [rbp-258h]
  __int64 v17; // [rsp+58h] [rbp-250h] BYREF
  __int64 v18; // [rsp+60h] [rbp-248h] BYREF
  __int64 v19; // [rsp+68h] [rbp-240h]
  __int64 v20; // [rsp+70h] [rbp-238h]
  char *v21; // [rsp+78h] [rbp-230h]
  char *v22; // [rsp+80h] [rbp-228h]
  char *v23; // [rsp+88h] [rbp-220h]
  char *v24; // [rsp+90h] [rbp-218h]
  char *v25; // [rsp+98h] [rbp-210h]
  __int64 v26; // [rsp+A0h] [rbp-208h]
  struct _GUID *v27; // [rsp+A8h] [rbp-200h]
  __int64 *v28; // [rsp+B0h] [rbp-1F8h]
  __int64 v29; // [rsp+B8h] [rbp-1F0h]
  __int64 v30; // [rsp+C0h] [rbp-1E8h]
  __int64 v31; // [rsp+C8h] [rbp-1E0h]
  __int64 v32; // [rsp+D0h] [rbp-1D8h]
  char *v33; // [rsp+D8h] [rbp-1D0h]
  __int64 v34; // [rsp+E0h] [rbp-1C8h]
  HANDLE v35; // [rsp+E8h] [rbp-1C0h] BYREF
  __int64 v36; // [rsp+F0h] [rbp-1B8h]
  __int64 v37; // [rsp+F8h] [rbp-1B0h]
  __int64 v38; // [rsp+100h] [rbp-1A8h]
  __int64 v39; // [rsp+108h] [rbp-1A0h]
  char *v40; // [rsp+110h] [rbp-198h]
  __int64 v41; // [rsp+118h] [rbp-190h]
  __int64 v42; // [rsp+120h] [rbp-188h]
  __int128 v43; // [rsp+130h] [rbp-178h] BYREF
  __int128 v44; // [rsp+140h] [rbp-168h] BYREF
  char v45[16]; // [rsp+150h] [rbp-158h] BYREF
  char v46[16]; // [rsp+160h] [rbp-148h] BYREF
  WCHAR v47[16]; // [rsp+170h] [rbp-138h] BYREF
  WCHAR v48[16]; // [rsp+190h] [rbp-118h] BYREF
  _QWORD v49[4]; // [rsp+1B0h] [rbp-F8h] BYREF
  _BYTE v50[32]; // [rsp+1D0h] [rbp-D8h] BYREF
  char v51[32]; // [rsp+1F0h] [rbp-B8h] BYREF
  _BYTE v52[32]; // [rsp+210h] [rbp-98h] BYREF
  _BYTE v53[32]; // [rsp+230h] [rbp-78h] BYREF
  char v54[32]; // [rsp+250h] [rbp-58h] BYREF
  _BYTE v55[32]; // [rsp+270h] [rbp-38h] BYREF

  v42 = -2LL;
  v10 = 0;
  if ( !a2 )
    return 0LL;
  ThreadId = GetThreadId(a2);
  v21 = (char *)this + 584;
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::find(
    (char *)this + 584,
    &v18,
    &ThreadId);
  v22 = (char *)this + 584;
  v23 = (char *)this + 584;
  v24 = (char *)this + 584;
  v25 = (char *)this + 584;
  v16 = (char *)this + 584;
  v27 = (struct _GUID *)((char *)this + 584);
  v26 = *((_QWORD *)this + 73);
  v17 = v26;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    (Microsoft::Diagnostics::MiniSlot *)&v17,
    (const struct _GUID *)((char *)this + 584),
    v3);
  v28 = &v17;
  if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>::operator==(
         &v18,
         &v17) )
  {
    return 0LL;
  }
  dwProcessId = *(_DWORD *)(v18 + 32);
  Microsoft::Diagnostics::CustomRequestFieldData::CustomRequestFieldData((Microsoft::Diagnostics::CustomRequestFieldData *)v49);
  if ( dwProcessId == 4 )
  {
    if ( (unsigned __int8)std::_Atomic_bool::operator bool((char *)this + 185) )
    {
      Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v47);
      std::wstring::append(v47, L"utckerneldumpfile_");
      LuidAsULL = Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
      v29 = std::to_wstring(v50, LuidAsULL);
      v30 = v29;
      std::wstring::append(v47, v29);
      std::wstring::~wstring((__int64)v50);
      std::wstring::append(v47, L".coldmp");
      v43 = *(_OWORD *)std::wstring::operator std::wstring_view(v47, v45);
      if ( (int)Microsoft::Diagnostics::Utils::Os::LiveDumpKernel(&v43) < 0 )
      {
        v33 = std::wstring::wstring(v51, &pwsz);
        v8 = 2;
        v19 = (__int64)v33;
      }
      else
      {
        v31 = std::wstring::wstring(v52, v47);
        v32 = v31;
        v8 = 1;
        v19 = v31;
      }
      v34 = v19;
      std::wstring::operator=(v49, v19);
      if ( (v8 & 2) != 0 )
      {
        v8 &= ~2u;
        std::wstring::~wstring((__int64)v51);
      }
      if ( (v8 & 1) != 0 )
        std::wstring::~wstring((__int64)v52);
      std::wstring::~wstring((__int64)v47);
    }
  }
  else if ( (unsigned __int8)std::_Atomic_bool::operator bool((char *)this + 184) )
  {
    v35 = OpenProcess(0x450u, 1, dwProcessId);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
      v15,
      &v35);
    if ( !(unsigned __int8)Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int____cdecl___void_____CloseHandle_______(v15) )
      v10 = 1067;
    v13 = 301094;
    Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v48);
    std::wstring::append(v48, L"utcdumpfile_");
    v5 = Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
    v36 = std::to_wstring(v53, v5);
    v37 = v36;
    std::wstring::append(v48, v36);
    std::wstring::~wstring((__int64)v53);
    std::wstring::append(v48, L".coldmp");
    LOBYTE(v6) = 1;
    std::atomic<bool>::operator=((char *)this + 600, v6);
    v44 = *(_OWORD *)std::wstring::operator std::wstring_view(v48, v46);
    if ( (int)Microsoft::Diagnostics::Utils::Os::DumpProcess(
                dwProcessId,
                (unsigned int)v15,
                v13,
                (unsigned int)&v44,
                0xEA60u) < 0 )
    {
      v40 = std::wstring::wstring(v54, &pwsz);
      v9 = 8;
      v20 = (__int64)v40;
    }
    else
    {
      v38 = std::wstring::wstring(v55, v48);
      v39 = v38;
      v9 = 4;
      v20 = v38;
    }
    v41 = v20;
    std::wstring::operator=(v49, v20);
    if ( (v9 & 8) != 0 )
    {
      v9 &= ~8u;
      std::wstring::~wstring((__int64)v54);
    }
    if ( (v9 & 4) != 0 )
      std::wstring::~wstring((__int64)v55);
    std::wstring::~wstring((__int64)v48);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v15);
  }
  if ( !(unsigned __int8)std::wstring::empty(v49) )
  {
    v7 = (const WCHAR *)std::wstring::c_str(v49);
    if ( WerRegisterFile(v7, WerRegFileTypeOther, 1u) >= 0 )
      v10 = -2017124348;
  }
  v14 = v10;
  std::wstring::~wstring((__int64)v49);
  return v14;
}
