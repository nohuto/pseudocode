/*
 * XREFs of ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18009A71C
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800448D0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18003A220 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x180098B58 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180098ED4 (-CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$.c)
 *     ?DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@V?$function@$$A6AXXZ@6@KK@Z @ 0x1800990A0 (-DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_ptr@UDeferredFunctonTpCont.c)
 *     ?GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@Z @ 0x180099B9C (-GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180099E38 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18009BDE8 (-RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18009BF20 (-SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     TelIsRestrictivePolicySet @ 0x1801EEC1C (TelIsRestrictivePolicySet.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180215DB4 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::UserManager::HandleUserLogonEvent(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2,
        unsigned __int64 a3,
        char a4)
{
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 UserSidForSession; // rax
  void *v9; // rcx
  void *v10; // rax
  __int64 v11; // r8
  Microsoft::Diagnostics::UserManager *v12; // rax
  PTP_TIMER **v13; // rdx
  PTP_TIMER *v14; // rcx
  PTP_TIMER *v15; // rdi
  PTP_TIMER *v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // rsi
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rax
  struct _Mtx_internal_imp_t *v22; // rcx
  struct _Mtx_internal_imp_t *v23; // rax
  char v24; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-C8h] BYREF
  char v26[8]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  void *v28[2]; // [rsp+50h] [rbp-B0h] BYREF
  _Mtx_t v29[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v30; // [rsp+70h] [rbp-90h] BYREF
  __int128 v31; // [rsp+80h] [rbp-80h]
  unsigned int v32; // [rsp+90h] [rbp-70h]
  unsigned __int64 v33; // [rsp+98h] [rbp-68h]
  __int64 v34; // [rsp+A0h] [rbp-60h]
  char v35[40]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 (__fastcall **pData)(); // [rsp+D0h] [rbp-30h] BYREF
  __int128 v37; // [rsp+D8h] [rbp-28h]
  __int128 v38; // [rsp+E8h] [rbp-18h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v40; // [rsp+100h] [rbp+0h]
  __int64 p_pData; // [rsp+108h] [rbp+8h]
  char *v42; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]

  v34 = -2LL;
  v25 = a2;
  v27 = a3;
  v24 = a4;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v29,
    (Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
  {
    *((_QWORD *)&v38 + 1) = &v25;
    v39 = 4LL;
    v40 = (unsigned __int64)&v27;
    p_pData = 8LL;
    v42 = &v24;
    v43 = 1LL;
    TlgWrite(v5, &unk_1802ACFD7, v6, v7, 5u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
  if ( v24 )
  {
    Microsoft::Diagnostics::UserManager::AddUser(this, v25, v27);
    Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, v25);
    UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession(this, (__int64)v35, v25);
    v9 = (void *)UserSidForSession;
    if ( *(_QWORD *)(UserSidForSession + 24) >= 8uLL )
      v9 = *(void **)UserSidForSession;
    v10 = *(void **)(UserSidForSession + 16);
    v28[0] = v9;
    v28[1] = v10;
    Microsoft::Diagnostics::UserManager::CreateUserRegistryKeyOnLogOn((__int64)v9, (__int128 *)v28);
    std::wstring::_Tidy_deallocate((__int64)v35);
    if ( (((_WORD)dword_18034508A - 2) & 0xFFFD) != 0
      && !(unsigned int)TelIsRestrictivePolicySet(L"ConfigureTelemetryOptInChangeNotification") )
    {
      Microsoft::Diagnostics::Utils::Os::GetSidForUserContext(v35, v27);
      std::wstring::wstring((__int64)&v30);
      v32 = v25;
      v33 = v27;
      pData = off_180264F28;
      v37 = v30;
      v38 = v31;
      *(_QWORD *)&v31 = 0LL;
      *((_QWORD *)&v31 + 1) = 7LL;
      LOWORD(v30) = 0;
      LODWORD(v39) = v25;
      v40 = v27;
      p_pData = (__int64)&pData;
      std::wstring::_Tidy_deallocate((__int64)&v30);
      v12 = (Microsoft::Diagnostics::UserManager *)Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution(
                                                     v28,
                                                     (__int64)&pData,
                                                     v11,
                                                     0x32u);
      v13 = (PTP_TIMER **)((char *)this + 280);
      if ( (Microsoft::Diagnostics::UserManager *)((char *)this + 280) != v12 )
      {
        v14 = *(PTP_TIMER **)v12;
        *(_QWORD *)v12 = 0LL;
        v15 = *v13;
        *v13 = v14;
        if ( v15 )
        {
          std::_Func_class<void,>::_Tidy((__int64)(v15 + 1), (__int64)v13);
          if ( *v15 )
            Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(*v15);
          operator delete(v15, (const struct std::nothrow_t *)0x48);
        }
      }
      v16 = (PTP_TIMER *)v28[0];
      if ( v28[0] )
      {
        std::_Func_class<void,>::_Tidy((__int64)v28[0] + 8, (__int64)v13);
        if ( *v16 )
          Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(*v16);
        operator delete(v16, (const struct std::nothrow_t *)0x48);
      }
      std::wstring::_Tidy_deallocate((__int64)v35);
    }
  }
  else
  {
    Microsoft::Diagnostics::UserManager::RemoveUser(this, v25, v27);
    if ( v25 )
      Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, 0xFFFFFFFF);
  }
  v17 = *((_QWORD *)this + 26);
  v18 = *((_QWORD *)this + 27);
  while ( v17 != v18 )
  {
    v26[0] = v24;
    v19 = *(_QWORD *)(v17 + 56);
    if ( !v19 )
    {
      std::_Xbad_function_call();
      Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_1_::dtor_0();
      return;
    }
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 16LL))(v19, v26);
    v17 += 64LL;
  }
  if ( LOBYTE(v29[1]) )
  {
    v20 = _Mtx_unlock(v29[0]);
    if ( v20 )
      std::_Throw_C_error(v20);
  }
  if ( v24 && *((_QWORD *)this + 39) )
  {
    v21 = Microsoft::Diagnostics::UserManager::GetUserSidForSession(this, (__int64)v35, v25);
    v22 = (struct _Mtx_internal_imp_t *)v21;
    if ( *(_QWORD *)(v21 + 24) >= 8uLL )
      v22 = *(struct _Mtx_internal_imp_t **)v21;
    v23 = *(struct _Mtx_internal_imp_t **)(v21 + 16);
    v29[0] = v22;
    v29[1] = v23;
    Microsoft::Diagnostics::PrivacyEvents::OnUserLogon(*((_QWORD *)this + 39), v29);
    std::wstring::_Tidy_deallocate((__int64)v35);
  }
}
