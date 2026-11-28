/*
 * XREFs of ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1801A79C4
 * Callers:
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x1801A9938 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18002D118 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18002DB34 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800BE7C0 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800E8270 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800F0C94 (-GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800FE880 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?c_str@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAPEB_WXZ @ 0x1801076AC (-c_str@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBAPEB_WXZ.c)
 *     ?empty@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_NXZ @ 0x18010F2B4 (-empty@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_NXZ.c)
 *     ??B_Atomic_bool@std@@QEBA_NXZ @ 0x18011AA64 (--B_Atomic_bool@std@@QEBA_NXZ.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x18013636C (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ??4?$atomic@_N@std@@QEAA_N_N@Z @ 0x18013E744 (--4-$atomic@_N@std@@QEAA_N_N@Z.c)
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x18013EEF0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180142CC8 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int_(__cdecl_)(void__)_&CloseHandle_______ @ 0x1801A1550 (Microsoft--Diagnostics--IsValid_wil--unique_any_t_wil--details--unique_storage_wil--details--han.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801A86A4 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801A9228 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801A940C (-LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBK@Z @ 0x1801AB740 (-find@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForExternalHang(
        Microsoft::Diagnostics::UtcWatchdog *this,
        void *a2)
{
  const unsigned __int64 *v3; // r8
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r9
  const WCHAR *v20; // rax
  char v21; // [rsp+30h] [rbp-278h]
  char v22; // [rsp+30h] [rbp-278h]
  int v23; // [rsp+34h] [rbp-274h]
  DWORD dwProcessId; // [rsp+38h] [rbp-270h]
  DWORD ThreadId; // [rsp+40h] [rbp-268h] BYREF
  int v26; // [rsp+44h] [rbp-264h]
  unsigned int v27; // [rsp+48h] [rbp-260h]
  void *v28[3]; // [rsp+50h] [rbp-258h] BYREF
  __int64 v29; // [rsp+68h] [rbp-240h] BYREF
  __int64 v30; // [rsp+70h] [rbp-238h] BYREF
  __int64 v31; // [rsp+78h] [rbp-230h]
  __int64 v32; // [rsp+80h] [rbp-228h]
  char *v33; // [rsp+88h] [rbp-220h]
  char *v34; // [rsp+90h] [rbp-218h]
  char *v35; // [rsp+98h] [rbp-210h]
  char *v36; // [rsp+A0h] [rbp-208h]
  __int64 v37; // [rsp+A8h] [rbp-200h]
  __int64 *v38; // [rsp+B0h] [rbp-1F8h]
  _QWORD *v39; // [rsp+B8h] [rbp-1F0h]
  void *v40; // [rsp+C0h] [rbp-1E8h]
  __int64 v41; // [rsp+C8h] [rbp-1E0h]
  __int64 v42; // [rsp+D0h] [rbp-1D8h]
  char **v43; // [rsp+D8h] [rbp-1D0h]
  __int64 v44; // [rsp+E0h] [rbp-1C8h]
  HANDLE v45; // [rsp+E8h] [rbp-1C0h] BYREF
  _QWORD *v46; // [rsp+F0h] [rbp-1B8h]
  void *v47; // [rsp+F8h] [rbp-1B0h]
  __int64 v48; // [rsp+100h] [rbp-1A8h]
  __int64 v49; // [rsp+108h] [rbp-1A0h]
  char **v50; // [rsp+110h] [rbp-198h]
  __int64 v51; // [rsp+118h] [rbp-190h]
  __int128 v52; // [rsp+130h] [rbp-178h] BYREF
  __int128 v53; // [rsp+140h] [rbp-168h] BYREF
  __int64 v54; // [rsp+150h] [rbp-158h] BYREF
  __int64 v55; // [rsp+160h] [rbp-148h] BYREF
  char *Src[4]; // [rsp+170h] [rbp-138h] BYREF
  char *v57[4]; // [rsp+190h] [rbp-118h] BYREF
  char *v58[4]; // [rsp+1B0h] [rbp-F8h] BYREF
  char *v59[4]; // [rsp+1D0h] [rbp-D8h] BYREF
  char *v60[4]; // [rsp+1F0h] [rbp-B8h] BYREF
  char *v61[4]; // [rsp+210h] [rbp-98h] BYREF
  char *v62[4]; // [rsp+230h] [rbp-78h] BYREF
  char *v63[4]; // [rsp+250h] [rbp-58h] BYREF
  char *v64[4]; // [rsp+270h] [rbp-38h] BYREF

  v23 = 0;
  if ( !a2 )
    return 0LL;
  ThreadId = GetThreadId(a2);
  v33 = (char *)this + 584;
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::find(
    (char *)this + 584,
    &v30,
    &ThreadId);
  v34 = (char *)this + 584;
  v35 = (char *)this + 584;
  v36 = (char *)this + 584;
  v28[1] = (char *)this + 584;
  v28[2] = (char *)this + 584;
  v37 = *((_QWORD *)this + 73);
  v29 = v37;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(
    (Microsoft::Diagnostics::MiniSlot *)&v29,
    (const struct _GUID *)((char *)this + 584),
    v3);
  v38 = &v29;
  if ( v30 == v29 )
    return 0LL;
  dwProcessId = *(_DWORD *)(v30 + 32);
  std::wstring::wstring(v58);
  if ( dwProcessId == 4 )
  {
    if ( std::_Atomic_bool::operator bool((_BYTE *)this + 185) )
    {
      Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(Src);
      std::wstring::append(Src, L"utckerneldumpfile_", v4, v5);
      Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
      v39 = std::to_wstring(v59);
      v40 = v39;
      std::wstring::append(Src, v39, v6, v7);
      std::wstring::_Tidy_deallocate(v59);
      std::wstring::append(Src, L".coldmp", v8, v9);
      v52 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, &v54);
      if ( (int)Microsoft::Diagnostics::Utils::Os::LiveDumpKernel(&v52) < 0 )
      {
        v43 = std::wstring::wstring(v60, word_1802EF930, v10, v11);
        v21 = 2;
        v31 = (__int64)v43;
      }
      else
      {
        v41 = std::wstring::wstring((__int64)v61, (__int64)Src);
        v42 = v41;
        v21 = 1;
        v31 = v41;
      }
      v44 = v31;
      std::wstring::operator=((__int64)v58, v31);
      if ( (v21 & 2) != 0 )
      {
        v21 &= ~2u;
        std::wstring::_Tidy_deallocate(v60);
      }
      if ( (v21 & 1) != 0 )
        std::wstring::_Tidy_deallocate(v61);
      std::wstring::_Tidy_deallocate(Src);
    }
  }
  else if ( std::_Atomic_bool::operator bool((_BYTE *)this + 184) )
  {
    v45 = OpenProcess(0x450u, 1, dwProcessId);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
      v28,
      &v45);
    if ( !Microsoft::Diagnostics::IsValid_wil::unique_any_t_wil::details::unique_storage_wil::details::handle_null_resource_policy_int____cdecl___void_____CloseHandle_______(v28) )
      v23 = 1067;
    v26 = 301094;
    Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v57);
    std::wstring::append(v57, L"utcdumpfile_", v12, v13);
    Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
    v46 = std::to_wstring(v62);
    v47 = v46;
    std::wstring::append(v57, v46, v14, v15);
    std::wstring::_Tidy_deallocate(v62);
    std::wstring::append(v57, L".coldmp", v16, v17);
    std::atomic<bool>::operator=((_BYTE *)this + 600, 1);
    v53 = *(_OWORD *)std::wstring::operator std::wstring_view(v57, &v55);
    if ( (int)Microsoft::Diagnostics::Utils::Os::DumpProcess(
                dwProcessId,
                (unsigned int)v28,
                v26,
                (unsigned int)&v53,
                0xEA60u) < 0 )
    {
      v50 = std::wstring::wstring(v63, word_1802EF930, v18, v19);
      v22 = 8;
      v32 = (__int64)v50;
    }
    else
    {
      v48 = std::wstring::wstring((__int64)v64, (__int64)v57);
      v49 = v48;
      v22 = 4;
      v32 = v48;
    }
    v51 = v32;
    std::wstring::operator=((__int64)v58, v32);
    if ( (v22 & 8) != 0 )
    {
      v22 &= ~8u;
      std::wstring::_Tidy_deallocate(v63);
    }
    if ( (v22 & 4) != 0 )
      std::wstring::_Tidy_deallocate(v64);
    std::wstring::_Tidy_deallocate(v57);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v28);
  }
  if ( !std::wstring::empty((__int64)v58) )
  {
    v20 = (const WCHAR *)std::wstring::c_str(v58);
    if ( WerRegisterFile(v20, WerRegFileTypeOther, 1u) >= 0 )
      v23 = -2017124348;
  }
  v27 = v23;
  std::wstring::_Tidy_deallocate(v58);
  return v27;
}
