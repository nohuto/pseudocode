/*
 * XREFs of ?DeserializeScenarioObjectFromSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x1800758B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800126CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18003B538 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18003BDA4 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18004CE64 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?RegisterScenarioObjectRequest@Agent@Diagnostics@Microsoft@@QEAAX$$QEBV?$function@$$A6AXAEAVJsonBuilder@@@Z@std@@@Z @ 0x1800BC5A0 (-RegisterScenarioObjectRequest@Agent@Diagnostics@Microsoft@@QEAAX$$QEBV-$function@$$A6AXAEAVJson.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800BC89C (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::AgentScenarioObjectStorage::DeserializeScenarioObjectFromSql(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4)
{
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v10; // eax
  Microsoft::Diagnostics::Agent *v11; // rbx
  __int64 v12; // rdx
  void *v13; // rdx
  int v14; // eax
  int v15; // eax
  wil::details *v16; // [rsp+38h] [rbp-89h] BYREF
  char v17; // [rsp+41h] [rbp-80h]
  __int128 v18; // [rsp+48h] [rbp-79h]
  __int16 v19; // [rsp+58h] [rbp-69h] BYREF
  __int64 v20; // [rsp+60h] [rbp-61h]
  __int128 v21; // [rsp+68h] [rbp-59h]
  _Mtx_t v22; // [rsp+78h] [rbp-49h] BYREF
  char v23; // [rsp+80h] [rbp-41h]
  _Mtx_t v24; // [rsp+88h] [rbp-39h] BYREF
  char v25; // [rsp+90h] [rbp-31h]
  __int64 v26; // [rsp+98h] [rbp-29h]
  __int128 v27; // [rsp+A8h] [rbp-19h] BYREF
  __int64 (__fastcall **v28)(); // [rsp+B8h] [rbp-9h] BYREF
  __int128 v29; // [rsp+C0h] [rbp-1h]
  __int64 (__fastcall ***v30)(); // [rsp+F0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v26 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v24,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381320, 0LL, 0LL) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      21LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\AgentScenarioObjectStorage.h",
      (const char *)0x80070015LL);
    __debugbreak();
  }
  v16 = 0LL;
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (void **)&v16,
          0,
          0LL,
          0LL,
          0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x152F,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v7);
  *(_QWORD *)&v18 = a4;
  *((_QWORD *)&v18 + 1) = &v16;
  v28 = off_180295E28;
  v29 = v18;
  v30 = &v28;
  Microsoft::Diagnostics::Agent::RegisterScenarioObjectRequest(xmmword_180381320, &v28);
  std::_Func_class<void,>::_Tidy((__int64)&v28, v8);
  v17 = 1;
  v19 = a2;
  v20 = a3;
  *(_QWORD *)&v21 = 16LL;
  *((_QWORD *)&v21 + 1) = &v19;
  v27 = v21;
  LOBYTE(v9) = 11;
  v10 = Microsoft::Diagnostics::Agent::SendAgentMessage(xmmword_180381320, v9, &v27);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      42LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\AgentScenarioObjectStorage.h",
      (const char *)(unsigned int)v10);
    __debugbreak();
  }
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v16, 0x1388u) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      45LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\AgentScenarioObjectStorage.h",
      (const char *)0x800705B4LL);
  v11 = xmmword_180381320;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v22,
    (Microsoft::Diagnostics::Agent *)((char *)xmmword_180381320 + 288));
  std::_Func_class<void,>::_Tidy((__int64)v11 + 368, v12);
  if ( v23 )
  {
    v14 = _Mtx_unlock(v22);
    if ( v14 )
      std::_Throw_C_error(v14);
  }
  if ( v16 )
    wil::details::CloseHandle(v16, v13);
  if ( v25 )
  {
    v15 = _Mtx_unlock(v24);
    if ( v15 )
      std::_Throw_C_error(v15);
  }
}
