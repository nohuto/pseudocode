/*
 * XREFs of _lambda_e8362dae4575a8eb6b368273b5c13ce1_::operator() @ 0x18018E378
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e8362dae4575a8eb6b368273b5c13ce1__void_unsigned_long_::_Do_call @ 0x180190940 (std--_Func_impl_no_alloc__lambda_e8362dae4575a8eb6b368273b5c13ce1__void_unsigned_long_--_Do_call.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180042244 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     TelIsRestrictivePolicySet @ 0x1800FAC30 (TelIsRestrictivePolicySet.c)
 *     ?DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@V?$function@$$A6AXXZ@6@KK@Z @ 0x1800FF234 (-DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_ptr@UDeferredFunctonTpCont.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_bf085e118ae6ed36193dc503a8e51d31__void_ @ 0x18018C344 (std--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_bf085e118ae6ed36193dc503.c)
 *     ??1?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18018DF00 (--1-$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U-$default_delete@UDef.c)
 *     ??4?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18018E188 (--4-$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U-$default_delete@UDef.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_e8362dae4575a8eb6b368273b5c13ce1_::operator()(__int64 *a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 *v5; // rax
  PVOID v6; // [rsp+20h] [rbp-49h] BYREF
  __int64 v7; // [rsp+28h] [rbp-41h] BYREF
  _BYTE v8[32]; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v9; // [rsp+50h] [rbp-19h]
  _BYTE v10[64]; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v11[16]; // [rsp+98h] [rbp+2Fh] BYREF
  __int64 v12; // [rsp+A8h] [rbp+3Fh]

  if ( a2 != -1
    && (((_WORD)dword_180382AD6 - 2) & 0xFFFD) != 0
    && !(unsigned int)TelIsRestrictivePolicySet((__int64)L"ConfigureTelemetryOptInChangeNotification") )
  {
    Microsoft::Diagnostics::UserManager::GetUserSidForSession(*a1, (__int64)v11, a2);
    if ( v12 )
    {
      v7 = *a1;
      std::wstring::wstring((__int64)v8, (__int64)v11);
      v9 = a2;
      v4 = std::function_void___cdecl_void__::function_void___cdecl_void____lambda_bf085e118ae6ed36193dc503a8e51d31__void_(
             (__int64)v10,
             (__int64)&v7);
      v5 = (__int64 *)Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution(&v6, v4, 0xEA60u, 0x32u);
      std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator=(
        (__int64 *)(*a1 + 384),
        v5);
      std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::~unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>(&v6);
    }
    std::wstring::_Tidy_deallocate((__int64)v11);
  }
}
