/*
 * XREFs of ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x1800FA9AC
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800FA360 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000657C (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@@-$_tlgWrite.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180042244 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     TelIsRestrictivePolicySet @ 0x1800FAC30 (TelIsRestrictivePolicySet.c)
 *     ?SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x1800FB05C (-SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1800FB118 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800FB6A8 (-CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800FB84C (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@Z @ 0x1800FBC1C (-GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@V?$function@$$A6AXXZ@6@KK@Z @ 0x1800FF234 (-DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_ptr@UDeferredFunctonTpCont.c)
 *     ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18015BAD4 (-RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_003a2f4c60a0bcf3a73549655d46cf9c__void_ @ 0x18018C2D8 (std--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_003a2f4c60a0bcf3a7354965.c)
 *     ??1?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18018DF00 (--1-$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U-$default_delete@UDef.c)
 *     ??4?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18018E188 (--4-$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U-$default_delete@UDef.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::UserManager::HandleUserLogonEvent(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2,
        unsigned __int64 a3,
        char a4)
{
  std::_Mutex_base *v8; // r12
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  _QWORD *UserSidForSession; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // r15
  __int64 v18; // rcx
  __int64 v19; // rsi
  _QWORD *v20; // rax
  __int64 v21; // rcx
  _BYTE v22[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v23; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v24[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v25; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v26[32]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v27; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v28; // [rsp+A8h] [rbp-58h]
  _BYTE v29[64]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v30[32]; // [rsp+F0h] [rbp-10h] BYREF

  v8 = (Microsoft::Diagnostics::UserManager *)((char *)this + 8);
  *(_QWORD *)&v25 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  BYTE8(v25) = 1;
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 2048LL) )
  {
    v22[0] = a4;
    *(_QWORD *)&v23 = a3;
    v24[0] = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v9,
      byte_180321FBC,
      v10,
      v11,
      (__int64)v24,
      (__int64)&v23,
      (__int64)v22);
  }
  if ( a4 )
  {
    Microsoft::Diagnostics::UserManager::AddUser(this, a2, a3);
    Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, a2);
    UserSidForSession = (_QWORD *)Microsoft::Diagnostics::UserManager::GetUserSidForSession(
                                    (__int64)this,
                                    (__int64)v30,
                                    a2);
    v13 = UserSidForSession[2];
    if ( UserSidForSession[3] >= 8uLL )
      UserSidForSession = (_QWORD *)*UserSidForSession;
    *(_QWORD *)&v23 = UserSidForSession;
    *((_QWORD *)&v23 + 1) = v13;
    Microsoft::Diagnostics::UserManager::CreateUserRegistryKeyOnLogOn(v13, &v23);
    std::wstring::_Tidy_deallocate((__int64)v30);
    if ( (((_WORD)dword_180382AD6 - 2) & 0xFFFD) != 0
      && !(unsigned int)TelIsRestrictivePolicySet(L"ConfigureTelemetryOptInChangeNotification") )
    {
      Microsoft::Diagnostics::Utils::Os::GetSidForUserContext(v30);
      std::wstring::wstring((__int64)v26, (__int64)v30);
      v27 = a2;
      v28 = a3;
      v14 = std::function_void___cdecl_void__::function_void___cdecl_void____lambda_003a2f4c60a0bcf3a73549655d46cf9c__void_(
              v29,
              v26);
      v15 = Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution(&v23, v14, 180000LL, 50LL);
      std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator=((char *)this + 376, v15);
      std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::~unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>(&v23);
      std::wstring::_Tidy_deallocate((__int64)v30);
    }
  }
  else
  {
    Microsoft::Diagnostics::UserManager::RemoveUser(this, a2, a3);
    if ( a2 )
      Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, 0xFFFFFFFF);
  }
  v16 = *((_QWORD *)this + 38);
  v17 = *((_QWORD *)this + 39);
  while ( v16 != v17 )
  {
    v22[0] = a4;
    v18 = *(_QWORD *)(v16 + 56);
    if ( !v18 )
    {
      std::_Xbad_function_call();
      JUMPOUT(0x1800FAC29LL);
    }
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 16LL))(v18, v22);
    v16 += 64LL;
  }
  std::_Mutex_base::unlock(v8);
  if ( a4 )
  {
    v19 = *((_QWORD *)this + 53);
    if ( v19 )
    {
      v20 = (_QWORD *)Microsoft::Diagnostics::UserManager::GetUserSidForSession((__int64)this, (__int64)v30, a2);
      v21 = v20[2];
      if ( v20[3] >= 8uLL )
        v20 = (_QWORD *)*v20;
      *(_QWORD *)&v23 = v20;
      *((_QWORD *)&v23 + 1) = v21;
      v25 = v23;
      Microsoft::Diagnostics::PrivacyEvents::OnUserLogon(v19, &v25);
      std::wstring::_Tidy_deallocate((__int64)v30);
    }
  }
}
