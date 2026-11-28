/*
 * XREFs of ?CheckForActionHangs@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180032BAC
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C9128 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180002AA0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x18003276C (--9-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@@st.c)
 *     ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@QEAAAEAV01@XZ @ 0x1800328E4 (--E-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@@st.c)
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1800330D0 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x180033FAC (-ReportException@UtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 *     ?empty@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBA_NXZ @ 0x180036464 (-empty@-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEBA_NXZ.c)
 *     ?top@?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x180037548 (-top@-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEBAAEB_KXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180040C40 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180040CDC (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004294C (-FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?get@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@XZ @ 0x1800456A8 (-get@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@.c)
 *     ?owns_lock@?$unique_lock@Vtimed_mutex@std@@@std@@QEBA_NXZ @ 0x180045860 (-owns_lock@-$unique_lock@Vtimed_mutex@std@@@std@@QEBA_NXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180054930 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$?0HX@?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@QEAA@AEBH@Z @ 0x180069844 (--$-0HX@-$duration@_JU-$ratio@$00$00@std@@@chrono@std@@QEAA@AEBH@Z.c)
 *     ??$?0_JU?$ratio@$00$00@std@@@?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@AEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x180069854 (--$-0_JU-$ratio@$00$00@std@@@-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@AEBV-$.c)
 *     ??$?0PEAX$$V@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAX@Z @ 0x1800C6D08 (--$-0PEAX$$V@-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseH.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForActionHangs(Microsoft::Diagnostics::UtcWatchdog *this)
{
  __int64 v1; // rax
  const unsigned __int64 *v2; // r8
  const unsigned __int64 *v3; // r8
  void *v4; // rax
  void *v5; // rax
  __int64 v6; // [rsp+20h] [rbp-C8h] BYREF
  int v7; // [rsp+28h] [rbp-C0h] BYREF
  unsigned int v8; // [rsp+2Ch] [rbp-BCh]
  DWORD *v9; // [rsp+30h] [rbp-B8h]
  _BYTE v10[8]; // [rsp+38h] [rbp-B0h] BYREF
  _QWORD *v11; // [rsp+40h] [rbp-A8h]
  _QWORD v12[5]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+70h] [rbp-78h]
  _QWORD *v14; // [rsp+78h] [rbp-70h]
  _QWORD *v15; // [rsp+80h] [rbp-68h]
  _QWORD *v16; // [rsp+88h] [rbp-60h]
  _QWORD *v17; // [rsp+90h] [rbp-58h]
  __int64 v18; // [rsp+98h] [rbp-50h]
  unsigned __int64 UbiTime; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v20; // [rsp+A8h] [rbp-40h]
  HANDLE v21; // [rsp+B0h] [rbp-38h] BYREF
  void *v22; // [rsp+B8h] [rbp-30h]
  _BYTE v23[16]; // [rsp+C0h] [rbp-28h] BYREF
  __int64 v24; // [rsp+D0h] [rbp-18h]
  _BYTE v25[16]; // [rsp+D8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v24 = -2LL;
  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  v7 = 3;
  v1 = std::chrono::duration<__int64,std::ratio<1,1>>::duration<__int64,std::ratio<1,1>>(v25, &v7);
  std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(v23, (char *)this + 424, v1);
  if ( !(unsigned __int8)std::unique_lock<std::timed_mutex>::owns_lock(v23) )
    wil::details::in1diag3::FailFast_Win32(
      retaddr,
      (void *)0x25D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      (const char *)0x46B,
      v6);
  v11 = (_QWORD *)((char *)this + 584);
  v12[1] = (char *)this + 584;
  v12[2] = (char *)this + 584;
  v12[3] = (char *)this + 584;
  v12[4] = (char *)this + 584;
  v13 = **((_QWORD **)this + 73);
  v6 = v13;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v6, 0LL, v2);
  v14 = v11;
  v15 = v11;
  v16 = v11;
  v17 = v11;
  v18 = *v11;
  v12[0] = v18;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v12, 0LL, v3);
  while ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>::operator!=(
            &v6,
            v12) )
  {
    v9 = (DWORD *)(v6 + 32);
    if ( !(unsigned __int8)std::stack<unsigned __int64>::empty(v6 + 40) )
    {
      v20 = *(_QWORD *)std::stack<unsigned __int64>::top(v9 + 2);
      if ( v20 < UbiTime )
      {
        v21 = OpenThread(0x1FFFFFu, 0, *v9);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
          v10,
          &v21);
        v4 = (void *)std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get(v10);
        v8 = Microsoft::Diagnostics::UtcWatchdog::CheckForHangingOperation(this, v4);
        v22 = retaddr;
        v5 = (void *)std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get(v10);
        Microsoft::Diagnostics::UtcWatchdog::ReportException(this, v8, v5, v22);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(v10);
      }
    }
    std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>::operator++((__int64)&v6);
  }
  std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>(v23);
}
