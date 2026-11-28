/*
 * XREFs of ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024AC8
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A9D5C (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1800041F0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180005FC4 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??$?0_JU?$ratio@$00$00@std@@@?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@AEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x18001DBC4 (--$-0_JU-$ratio@$00$00@std@@@-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@AEBV-$.c)
 *     ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x180024628 (--9-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@@st.c)
 *     ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@QEAAAEAV01@XZ @ 0x1800247CC (--E-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@@st.c)
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180024FD0 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x180025950 (-ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 *     ?empty@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBA_NXZ @ 0x180028414 (-empty@-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEBA_NXZ.c)
 *     ?top@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x18002A9FC (-top@-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180034A08 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?get@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEBAPEAXXZ @ 0x180037DB0 (-get@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@Y.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800435F4 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x1800A7B44 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800A9210 (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForActionHangs(Microsoft::Diagnostics::UtcWatchdog *this)
{
  const unsigned __int64 *v1; // r8
  const unsigned __int64 *v2; // r8
  void *v3; // rax
  void *v4; // rax
  unsigned int v5; // [rsp+20h] [rbp-D8h]
  __int64 v6; // [rsp+28h] [rbp-D0h] BYREF
  int v7; // [rsp+30h] [rbp-C8h]
  unsigned int v8; // [rsp+34h] [rbp-C4h]
  DWORD *v9; // [rsp+38h] [rbp-C0h]
  void *v10; // [rsp+40h] [rbp-B8h] BYREF
  _QWORD *v11; // [rsp+48h] [rbp-B0h]
  __int64 v12; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v13[5]; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+80h] [rbp-78h]
  _QWORD *v15; // [rsp+88h] [rbp-70h]
  _QWORD *v16; // [rsp+90h] [rbp-68h]
  _QWORD *v17; // [rsp+98h] [rbp-60h]
  _QWORD *v18; // [rsp+A0h] [rbp-58h]
  __int64 v19; // [rsp+A8h] [rbp-50h]
  unsigned __int64 UbiTime; // [rsp+B0h] [rbp-48h]
  unsigned __int64 v21; // [rsp+B8h] [rbp-40h]
  HANDLE v22; // [rsp+C0h] [rbp-38h] BYREF
  void *v23; // [rsp+C8h] [rbp-30h]
  _BYTE v24[8]; // [rsp+D0h] [rbp-28h] BYREF
  unsigned int v25; // [rsp+D8h] [rbp-20h]
  __int64 v26; // [rsp+E0h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v26 = -2LL;
  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  v7 = 3;
  v13[0] = 3LL;
  std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v24, (__int64)this + 424, (__int64)v13);
  LOBYTE(v5) = v25;
  if ( !(_BYTE)v25 )
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x256,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      (const char *)0x46B,
      v5);
  v11 = (_QWORD *)((char *)this + 584);
  v13[1] = (char *)this + 584;
  v13[2] = (char *)this + 584;
  v13[3] = (char *)this + 584;
  v13[4] = (char *)this + 584;
  v14 = **((_QWORD **)this + 73);
  v6 = v14;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v6, 0LL, v1);
  v15 = v11;
  v16 = v11;
  v17 = v11;
  v18 = v11;
  v19 = *v11;
  v12 = v19;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v12, 0LL, v2);
  while ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>::operator!=(
            &v6,
            &v12) )
  {
    v9 = (DWORD *)(v6 + 32);
    if ( !(unsigned __int8)std::stack<unsigned __int64>::empty(v6 + 40) )
    {
      v21 = *(_QWORD *)std::stack<unsigned __int64>::top(v9 + 2);
      if ( v21 < UbiTime )
      {
        v22 = OpenThread(0x1FFFFFu, 0, *v9);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
          &v10,
          &v22);
        v3 = (void *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::get(&v10);
        v8 = Microsoft::Diagnostics::UtcWatchdog::CheckForHangingOperation(this, v3);
        v23 = retaddr;
        v4 = (void *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::get(&v10);
        Microsoft::Diagnostics::UtcWatchdog::ReportException(this, v8, v4, v23);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v10);
      }
    }
    std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>::operator++((__int64)&v6);
  }
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(v24);
}
