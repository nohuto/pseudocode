/*
 * XREFs of ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x1800DDD14
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHKPEAPEB_W3@Z @ 0x1800DDC3C (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@.c)
 *     UtcApi_EscalateScenario2 @ 0x1801D21E0 (UtcApi_EscalateScenario2.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?reset@?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18009CCE8 (-reset@-$shared_storage@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AX.c)
 *     _lambda_0672bdd93c55f10630ca09656df8e73e_::__lambda_0672bdd93c55f10630ca09656df8e73e_ @ 0x1800DBDDC (_lambda_0672bdd93c55f10630ca09656df8e73e_--__lambda_0672bdd93c55f10630ca09656df8e73e_.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800DE19C (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800EA550 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenario(
        int a1,
        __int128 *a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  HANDLE Event; // rbx
  const char *v14; // r9
  char *v15; // rbx
  unsigned int *v16; // rsi
  std::_Ref_count_base *v17; // rdi
  wil **v18; // r15
  int v19; // eax
  unsigned int v20; // r8d
  unsigned int v21; // r14d
  __int64 v22; // rdx
  wil *v24; // rcx
  __int64 v25; // rdx
  unsigned int v26; // esi
  __int64 v27; // rdx
  void *v28; // [rsp+60h] [rbp-108h] BYREF
  std::_Ref_count_base *v29[2]; // [rsp+68h] [rbp-100h] BYREF
  __int64 v30; // [rsp+78h] [rbp-F0h]
  __int64 v31; // [rsp+80h] [rbp-E8h]
  __int64 v32; // [rsp+88h] [rbp-E0h]
  unsigned int *v33; // [rsp+90h] [rbp-D8h]
  char *v34; // [rsp+98h] [rbp-D0h]
  __int64 v35; // [rsp+A0h] [rbp-C8h]
  __int128 v36; // [rsp+B0h] [rbp-B8h] BYREF
  _OWORD v37[2]; // [rsp+C0h] [rbp-A8h] BYREF
  _QWORD v38[8]; // [rsp+E0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v35 = -2LL;
  v32 = a4;
  v31 = a9;
  v30 = a10;
  *(_OWORD *)v29 = 0LL;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>::reset(
      v29,
      (__int64)Event);
    v15 = (char *)operator new(0x18uLL);
    *((_DWORD *)v15 + 2) = 1;
    *((_DWORD *)v15 + 3) = 1;
    *(_QWORD *)v15 = &std::_Ref_count_obj<long>::`vftable';
    v16 = (unsigned int *)(v15 + 16);
    *((_DWORD *)v15 + 4) = -2017128408;
    v33 = (unsigned int *)(v15 + 16);
    v34 = v15;
    v17 = v29[1];
    if ( v29[1] )
    {
      _InterlockedAdd((volatile signed __int32 *)v29[1] + 2, 1u);
      v17 = v29[1];
      v16 = v33;
    }
    if ( v15 )
    {
      _InterlockedAdd((volatile signed __int32 *)v15 + 2, 1u);
      v17 = v29[1];
      v16 = v33;
    }
    v38[0] = off_1802654C0;
    v18 = (wil **)v29[0];
    v38[1] = v29[0];
    v38[2] = v17;
    memset(v37, 0, sizeof(v37));
    v38[3] = v16;
    v38[4] = v15;
    v38[7] = v38;
    lambda_0672bdd93c55f10630ca09656df8e73e_::__lambda_0672bdd93c55f10630ca09656df8e73e_((__int64)v37);
    LODWORD(v28) = 0;
    v36 = *a2;
    v19 = Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl(
            a1,
            (unsigned int)&v36,
            a3,
            v32,
            a5,
            a6,
            a7,
            a8,
            v31,
            v30,
            (__int64)v38,
            (__int64)&v28);
    v21 = v19;
    if ( v19 >= 0 )
    {
      if ( v18 )
        v24 = *v18;
      else
        v24 = 0LL;
      if ( wil::handle_wait(v24, (void *)(unsigned int)v28, v20) )
      {
        v26 = *v16;
        std::_Func_class<void,>::_Tidy((__int64)v38, v25);
        if ( v15 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v15);
        if ( v17 )
          std::_Ref_count_base::_Decref(v17);
        return v26;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2CA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x87C51029LL);
        std::_Func_class<void,>::_Tidy((__int64)v38, v27);
        if ( v15 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v15);
        if ( v17 )
          std::_Ref_count_base::_Decref(v17);
        return 2277838889LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v19);
      std::_Func_class<void,>::_Tidy((__int64)v38, v22);
      if ( v15 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v15);
      if ( v17 )
        std::_Ref_count_base::_Decref(v17);
      return v21;
    }
  }
  else
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x16AA,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v14);
    return (unsigned int)v28;
  }
}
