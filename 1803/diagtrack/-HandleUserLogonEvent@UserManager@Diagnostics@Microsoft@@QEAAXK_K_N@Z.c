/*
 * XREFs of ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180080C20
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180037490 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_65319ecdb9071d986adaf18adf17004e__void_ @ 0x18000F504 (std--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_65319ecdb9071d986adaf18a.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002D600 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$D.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??R?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@Z @ 0x180072894 (--R-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDef.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18007F4C0 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007F794 (-CreateUserRegistryKeyOnLogOn@UserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$cha.c)
 *     ?DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@V?$function@$$A6AXXZ@6@KK@Z @ 0x18007F890 (-DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_ptr@UDeferredFunctonTpCont.c)
 *     ?GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18008003C (-GetSidForUserContext@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800802DC (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x180082300 (-RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ?SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z @ 0x18008242C (-SetInteractiveSessionId@UserManager@Diagnostics@Microsoft@@AEAAXK@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     TelGetNumericPolicy @ 0x180193900 (TelGetNumericPolicy.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BAFF8 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::UserManager::HandleUserLogonEvent(
        Microsoft::Diagnostics::UserManager *this,
        unsigned int a2,
        unsigned __int64 a3,
        char a4)
{
  const GUID *v5; // r8
  const GUID *v6; // r9
  _QWORD *UserSidForSession; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  Microsoft::Diagnostics::UserManager *v11; // rax
  PTP_TIMER **v12; // r8
  __int64 v13; // rcx
  PTP_TIMER *v14; // rdx
  _TP_TIMER **v15; // rdi
  __int64 v16; // rdi
  __int64 v17; // rsi
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rax
  char v21; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v23[8]; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  void *Block; // [rsp+58h] [rbp-A8h] BYREF
  _Mtx_t v27; // [rsp+60h] [rbp-A0h] BYREF
  char v28; // [rsp+68h] [rbp-98h]
  __int64 v29; // [rsp+70h] [rbp-90h]
  _BYTE v30[32]; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v31; // [rsp+98h] [rbp-68h]
  unsigned __int64 v32; // [rsp+A0h] [rbp-60h]
  char v33[40]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int *v35; // [rsp+F0h] [rbp-10h]
  int v36; // [rsp+F8h] [rbp-8h]
  int v37; // [rsp+FCh] [rbp-4h]
  unsigned __int64 *v38; // [rsp+100h] [rbp+0h]
  int v39; // [rsp+108h] [rbp+8h]
  int v40; // [rsp+10Ch] [rbp+Ch]
  char *v41; // [rsp+110h] [rbp+10h]
  int v42; // [rsp+118h] [rbp+18h]
  int v43; // [rsp+11Ch] [rbp+1Ch]

  v29 = -2LL;
  v22 = a2;
  v25 = a3;
  v21 = a4;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v27, this);
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x800) != 0 && (qword_1802D0108 & 0x800) == qword_1802D0108 )
  {
    v35 = &v22;
    v36 = 4;
    v37 = 0;
    v38 = &v25;
    v39 = 8;
    v40 = 0;
    v41 = &v21;
    v42 = 1;
    v43 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C324, v5, v6, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v21 )
  {
    Microsoft::Diagnostics::UserManager::AddUser(this, v22, v25);
    Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, v22);
    UserSidForSession = (_QWORD *)Microsoft::Diagnostics::UserManager::GetUserSidForSession(this, (__int64)v33, v22);
    Microsoft::Diagnostics::UserManager::CreateUserRegistryKeyOnLogOn(v8, UserSidForSession);
    std::wstring::_Tidy_deallocate((__int64)v33);
    v24 = 0;
    if ( (int)TelGetNumericPolicy(L"ConfigureTelemetryOptInChangeNotification", &v24) >= 0 && !v24 )
    {
      Microsoft::Diagnostics::Utils::Os::GetSidForUserContext(v33, v25);
      std::wstring::wstring((__int64)v30, (__int64)v33);
      v31 = v22;
      v32 = v25;
      v9 = std::function_void___cdecl_void__::function_void___cdecl_void____lambda_65319ecdb9071d986adaf18adf17004e__void_(
             (__int64)pData,
             (__int64)v30);
      v11 = (Microsoft::Diagnostics::UserManager *)Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution(
                                                     &Block,
                                                     v9,
                                                     v10,
                                                     0x32u);
      v12 = (PTP_TIMER **)((char *)this + 264);
      if ( (Microsoft::Diagnostics::UserManager *)((char *)this + 264) != v11 )
      {
        v13 = *(_QWORD *)v11;
        *(_QWORD *)v11 = 0LL;
        v14 = *v12;
        *v12 = (PTP_TIMER *)v13;
        if ( v14 )
          std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()(v13, v14);
      }
      v15 = (_TP_TIMER **)Block;
      if ( Block )
      {
        std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((char *)Block + 8);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>(v15);
        operator delete(v15);
      }
      std::wstring::_Tidy_deallocate((__int64)v33);
    }
  }
  else
  {
    Microsoft::Diagnostics::UserManager::RemoveUser(this, v22, v25);
    if ( v22 )
      Microsoft::Diagnostics::UserManager::SetInteractiveSessionId(this, 0xFFFFFFFF);
  }
  v16 = *((_QWORD *)this + 24);
  v17 = *((_QWORD *)this + 25);
  while ( v16 != v17 )
  {
    v23[0] = v21;
    v18 = *(_QWORD *)(v16 + 56);
    if ( !v18 )
    {
      std::_Xbad_function_call();
      Microsoft::Diagnostics::UserManager::HandleUserLogonEvent_::_1_::dtor_0();
      return;
    }
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 16LL))(v18, v23);
    v16 += 64LL;
  }
  if ( v28 )
  {
    v19 = _Mtx_unlock(v27);
    if ( v19 )
      std::_Throw_C_error(v19);
  }
  if ( v21 )
  {
    v20 = Microsoft::Diagnostics::UserManager::GetUserSidForSession(this, (__int64)v33, v22);
    Microsoft::Diagnostics::PrivacyEvents::OnUserLogon((char *)this + 296, v20);
    std::wstring::_Tidy_deallocate((__int64)v33);
  }
}
