/*
 * XREFs of ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180091278
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800450B0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18003B750 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180056E44 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18008F560 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008F918 (-CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$.c)
 *     ?DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@V?$function@$$A6AXXZ@6@KK@Z @ 0x18008FAE4 (-DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_ptr@UDeferredFunctonTpCont.c)
 *     ?GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@Z @ 0x1800906EC (-GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180090990 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x180092968 (-RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x180092AA0 (-SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     TelIsRestrictivePolicySet @ 0x1801F6C14 (TelIsRestrictivePolicySet.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022CD7C (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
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
  PTP_TIMER **v11; // rsi
  __int64 v12; // r8
  Microsoft::Diagnostics::UserManager *v13; // rax
  __int64 v14; // rdx
  PTP_TIMER *v15; // rcx
  PTP_TIMER *v16; // rbx
  PTP_TIMER *v17; // rbx
  __int64 v18; // rbx
  __int64 v19; // rsi
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rbx
  __int64 v23; // rax
  struct _Mtx_internal_imp_t *v24; // rdx
  struct _Mtx_internal_imp_t *v25; // rax
  char v26; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v27; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v28[8]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  void *v30[2]; // [rsp+50h] [rbp-B0h] BYREF
  _Mtx_t v31[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v32; // [rsp+70h] [rbp-90h] BYREF
  __int128 v33; // [rsp+80h] [rbp-80h]
  unsigned int v34; // [rsp+90h] [rbp-70h]
  unsigned __int64 v35; // [rsp+98h] [rbp-68h]
  __int64 v36; // [rsp+A0h] [rbp-60h]
  WCHAR v37[20]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 (__fastcall **pData)(); // [rsp+D0h] [rbp-30h] BYREF
  __int128 v39; // [rsp+D8h] [rbp-28h]
  __int128 v40; // [rsp+E8h] [rbp-18h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v42; // [rsp+100h] [rbp+0h]
  __int64 p_pData; // [rsp+108h] [rbp+8h]
  char *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]

  v36 = -2LL;
  v27 = a2;
  v29 = a3;
  v26 = a4;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v31,
    (Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
  {
    *((_QWORD *)&v40 + 1) = &v27;
    v41 = 4LL;
    v42 = (unsigned __int64)&v29;
    p_pData = 8LL;
    v44 = &v26;
    v45 = 1LL;
    TlgWrite(v5, &unk_1802DAEE5, v6, v7, 5u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
  if ( v26 )
  {
    Microsoft::Diagnostics::UserManager::AddUser(this, v27, v29);
    Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, v27);
    UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession(this, (__int64)v37, v27);
    v9 = (void *)UserSidForSession;
    if ( *(_QWORD *)(UserSidForSession + 24) >= 8uLL )
      v9 = *(void **)UserSidForSession;
    v10 = *(void **)(UserSidForSession + 16);
    v30[0] = v9;
    v30[1] = v10;
    Microsoft::Diagnostics::UserManager::CreateUserRegistryKeyOnLogOn((__int64)v9, (__int128 *)v30);
    std::wstring::_Tidy_deallocate((__int64)v37);
    if ( (((_WORD)qword_1803864AE - 2) & 0xFFFD) != 0
      && !(unsigned int)TelIsRestrictivePolicySet(L"ConfigureTelemetryOptInChangeNotification") )
    {
      Microsoft::Diagnostics::Utils::Os::GetSidForUserContext(v37, v29);
      v11 = (PTP_TIMER **)((char *)this + 280);
      std::wstring::wstring((__int64)&v32);
      v34 = v27;
      v35 = v29;
      pData = off_180293EE0;
      v39 = v32;
      v40 = v33;
      *(_QWORD *)&v33 = 0LL;
      *((_QWORD *)&v33 + 1) = 7LL;
      LOWORD(v32) = 0;
      LODWORD(v41) = v27;
      v42 = v29;
      p_pData = (__int64)&pData;
      std::wstring::_Tidy_deallocate((__int64)&v32);
      v13 = (Microsoft::Diagnostics::UserManager *)Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution(
                                                     v30,
                                                     (__int64)&pData,
                                                     v12,
                                                     0x32u);
      if ( (Microsoft::Diagnostics::UserManager *)((char *)this + 280) != v13 )
      {
        v15 = *(PTP_TIMER **)v13;
        *(_QWORD *)v13 = 0LL;
        v16 = *v11;
        *v11 = v15;
        if ( v16 )
        {
          std::_Func_class<void,>::_Tidy((__int64)(v16 + 1), v14);
          if ( *v16 )
            Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(*v16);
          operator delete(v16);
        }
      }
      v17 = (PTP_TIMER *)v30[0];
      if ( v30[0] )
      {
        std::_Func_class<void,>::_Tidy((__int64)v30[0] + 8, v14);
        if ( *v17 )
          Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(*v17);
        operator delete(v17);
      }
      std::wstring::_Tidy_deallocate((__int64)v37);
    }
  }
  else
  {
    Microsoft::Diagnostics::UserManager::RemoveUser(this, v27, v29);
    if ( v27 )
      Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, 0xFFFFFFFF);
  }
  v18 = *((_QWORD *)this + 26);
  v19 = *((_QWORD *)this + 27);
  while ( v18 != v19 )
  {
    v28[0] = v26;
    v20 = *(_QWORD *)(v18 + 56);
    if ( !v20 )
    {
      std::_Xbad_function_call();
      Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_1_::dtor_0();
      return;
    }
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v20 + 16LL))(v20, v28);
    v18 += 64LL;
  }
  if ( LOBYTE(v31[1]) )
  {
    v21 = _Mtx_unlock(v31[0]);
    if ( v21 )
      std::_Throw_C_error(v21);
  }
  if ( v26 )
  {
    v22 = *((_QWORD *)this + 39);
    if ( v22 )
    {
      v23 = Microsoft::Diagnostics::UserManager::GetUserSidForSession(this, (__int64)v37, v27);
      v24 = (struct _Mtx_internal_imp_t *)v23;
      if ( *(_QWORD *)(v23 + 24) >= 8uLL )
        v24 = *(struct _Mtx_internal_imp_t **)v23;
      v25 = *(struct _Mtx_internal_imp_t **)(v23 + 16);
      v31[0] = v24;
      v31[1] = v25;
      Microsoft::Diagnostics::PrivacyEvents::OnUserLogon(v22, v31);
      std::wstring::_Tidy_deallocate((__int64)v37);
    }
  }
}
