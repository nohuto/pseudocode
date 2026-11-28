/*
 * XREFs of ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1801A99E4
 * Callers:
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x1801AB958 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18004C8A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18004D064 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005E720 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800B01D0 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800D23D0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18010C304 (-GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x18010CC70 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x18011591C (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ?empty@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_NXZ @ 0x18011A4C8 (-empty@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_NXZ.c)
 *     ??B_Atomic_bool@std@@QEBA_NXZ @ 0x180123A94 (--B_Atomic_bool@std@@QEBA_NXZ.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x18013C51C (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ??4?$atomic@_N@std@@QEAA_N_N@Z @ 0x180144B58 (--4-$atomic@_N@std@@QEAA_N_N@Z.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180145300 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014A198 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void__)_&CloseHandle_______ @ 0x1801A3570 (Microsoft--Diagnostics--IsValid_wil--unique_any_t_wil--details--unique_storage_wil--details--han.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801AA6C4 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801AB248 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801AB42C (-LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBK@Z @ 0x1801AD760 (-find@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForExternalHang(
        Microsoft::Diagnostics::UtcWatchdog *this,
        void *a2)
{
  const unsigned __int64 *v3; // r8
  const WCHAR *v4; // rax
  char v5; // [rsp+30h] [rbp-278h]
  char v6; // [rsp+30h] [rbp-278h]
  int v7; // [rsp+34h] [rbp-274h]
  DWORD dwProcessId; // [rsp+38h] [rbp-270h]
  DWORD ThreadId; // [rsp+40h] [rbp-268h] BYREF
  int v10; // [rsp+44h] [rbp-264h]
  unsigned int v11; // [rsp+48h] [rbp-260h]
  void *v12[3]; // [rsp+50h] [rbp-258h] BYREF
  __int64 v13; // [rsp+68h] [rbp-240h] BYREF
  __int64 v14; // [rsp+70h] [rbp-238h] BYREF
  __int64 v15; // [rsp+78h] [rbp-230h]
  __int64 v16; // [rsp+80h] [rbp-228h]
  char *v17; // [rsp+88h] [rbp-220h]
  char *v18; // [rsp+90h] [rbp-218h]
  char *v19; // [rsp+98h] [rbp-210h]
  char *v20; // [rsp+A0h] [rbp-208h]
  __int64 v21; // [rsp+A8h] [rbp-200h]
  __int64 *v22; // [rsp+B0h] [rbp-1F8h]
  _QWORD *v23; // [rsp+B8h] [rbp-1F0h]
  void *v24; // [rsp+C0h] [rbp-1E8h]
  __int64 v25; // [rsp+C8h] [rbp-1E0h]
  __int64 v26; // [rsp+D0h] [rbp-1D8h]
  char **v27; // [rsp+D8h] [rbp-1D0h]
  __int64 v28; // [rsp+E0h] [rbp-1C8h]
  HANDLE v29; // [rsp+E8h] [rbp-1C0h] BYREF
  _QWORD *v30; // [rsp+F0h] [rbp-1B8h]
  void *v31; // [rsp+F8h] [rbp-1B0h]
  __int64 v32; // [rsp+100h] [rbp-1A8h]
  __int64 v33; // [rsp+108h] [rbp-1A0h]
  char **v34; // [rsp+110h] [rbp-198h]
  __int64 v35; // [rsp+118h] [rbp-190h]
  __int128 v36; // [rsp+130h] [rbp-178h] BYREF
  __int128 v37; // [rsp+140h] [rbp-168h] BYREF
  __int64 v38; // [rsp+150h] [rbp-158h] BYREF
  __int64 v39; // [rsp+160h] [rbp-148h] BYREF
  char *Src[4]; // [rsp+170h] [rbp-138h] BYREF
  char *v41[4]; // [rsp+190h] [rbp-118h] BYREF
  _QWORD v42[4]; // [rsp+1B0h] [rbp-F8h] BYREF
  _BYTE v43[32]; // [rsp+1D0h] [rbp-D8h] BYREF
  char *v44[4]; // [rsp+1F0h] [rbp-B8h] BYREF
  _BYTE v45[32]; // [rsp+210h] [rbp-98h] BYREF
  _BYTE v46[32]; // [rsp+230h] [rbp-78h] BYREF
  char *v47[4]; // [rsp+250h] [rbp-58h] BYREF
  _BYTE v48[32]; // [rsp+270h] [rbp-38h] BYREF

  v7 = 0;
  if ( !a2 )
    return 0LL;
  ThreadId = GetThreadId(a2);
  v17 = (char *)this + 584;
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::find(
    (char *)this + 584,
    &v14,
    &ThreadId);
  v18 = (char *)this + 584;
  v19 = (char *)this + 584;
  v20 = (char *)this + 584;
  v12[1] = (char *)this + 584;
  v12[2] = (char *)this + 584;
  v21 = *((_QWORD *)this + 73);
  v13 = v21;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    (Microsoft::Diagnostics::MiniSlot *)&v13,
    (const struct _GUID *)((char *)this + 584),
    v3);
  v22 = &v13;
  if ( v14 == v13 )
    return 0LL;
  dwProcessId = *(_DWORD *)(v14 + 32);
  std::wstring::wstring((__int64)v42);
  if ( dwProcessId == 4 )
  {
    if ( std::_Atomic_bool::operator bool((_BYTE *)this + 185) )
    {
      Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(Src);
      std::wstring::append(Src, L"utckerneldumpfile_");
      Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
      v23 = std::to_wstring(v43);
      v24 = v23;
      std::wstring::append(Src, v23);
      std::wstring::_Tidy_deallocate((__int64)v43);
      std::wstring::append(Src, L".coldmp");
      v36 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, &v38);
      if ( (int)Microsoft::Diagnostics::Utils::Os::LiveDumpKernel(&v36) < 0 )
      {
        v27 = std::wstring::wstring(v44, word_1802EBAA0);
        v5 = 2;
        v15 = (__int64)v27;
      }
      else
      {
        v25 = std::wstring::wstring((__int64)v45, (__int64)Src);
        v26 = v25;
        v5 = 1;
        v15 = v25;
      }
      v28 = v15;
      std::wstring::operator=((__int64)v42, v15);
      if ( (v5 & 2) != 0 )
      {
        v5 &= ~2u;
        std::wstring::_Tidy_deallocate((__int64)v44);
      }
      if ( (v5 & 1) != 0 )
        std::wstring::_Tidy_deallocate((__int64)v45);
      std::wstring::_Tidy_deallocate((__int64)Src);
    }
  }
  else if ( std::_Atomic_bool::operator bool((_BYTE *)this + 184) )
  {
    v29 = OpenProcess(0x450u, 1, dwProcessId);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
      v12,
      &v29);
    if ( !Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int____cdecl___void_____CloseHandle_______(v12) )
      v7 = 1067;
    v10 = 301094;
    Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v41);
    std::wstring::append(v41, L"utcdumpfile_");
    Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
    v30 = std::to_wstring(v46);
    v31 = v30;
    std::wstring::append(v41, v30);
    std::wstring::_Tidy_deallocate((__int64)v46);
    std::wstring::append(v41, L".coldmp");
    std::atomic<bool>::operator=((_BYTE *)this + 600, 1);
    v37 = *(_OWORD *)std::wstring::operator std::wstring_view(v41, &v39);
    if ( (int)Microsoft::Diagnostics::Utils::Os::DumpProcess(
                dwProcessId,
                (unsigned int)v12,
                v10,
                (unsigned int)&v37,
                0xEA60u) < 0 )
    {
      v34 = std::wstring::wstring(v47, word_1802EBAA0);
      v6 = 8;
      v16 = (__int64)v34;
    }
    else
    {
      v32 = std::wstring::wstring((__int64)v48, (__int64)v41);
      v33 = v32;
      v6 = 4;
      v16 = v32;
    }
    v35 = v16;
    std::wstring::operator=((__int64)v42, v16);
    if ( (v6 & 8) != 0 )
    {
      v6 &= ~8u;
      std::wstring::_Tidy_deallocate((__int64)v47);
    }
    if ( (v6 & 4) != 0 )
      std::wstring::_Tidy_deallocate((__int64)v48);
    std::wstring::_Tidy_deallocate((__int64)v41);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v12);
  }
  if ( !std::wstring::empty((__int64)v42) )
  {
    v4 = (const WCHAR *)std::wstring::c_str(v42);
    if ( WerRegisterFile(v4, WerRegFileTypeOther, 1u) >= 0 )
      v7 = -2017124348;
  }
  v11 = v7;
  std::wstring::_Tidy_deallocate((__int64)v42);
  return v11;
}
