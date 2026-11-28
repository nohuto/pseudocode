/*
 * XREFs of ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x1800CF538
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHKPEAPEB_W3@Z @ 0x1800CF460 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@.c)
 *     UtcApi_EscalateScenario2 @ 0x1801D9D70 (UtcApi_EscalateScenario2.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18008872C (-reset@-$shared_storage@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AX.c)
 *     ??$make_shared@KH@std@@YA?AV?$shared_ptr@K@0@$$QEAH@Z @ 0x1800CB20C (--$make_shared@KH@std@@YA-AV-$shared_ptr@K@0@$$QEAH@Z.c)
 *     _lambda_be0cbaf371c156dfb9dae77e9117b4c8_::__lambda_be0cbaf371c156dfb9dae77e9117b4c8_ @ 0x1800CBBD4 (_lambda_be0cbaf371c156dfb9dae77e9117b4c8_--__lambda_be0cbaf371c156dfb9dae77e9117b4c8_.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800D0734 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x1800DCA6C (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenario(
        __int64 a1,
        __int128 *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  HANDLE Event; // rbx
  const char *v15; // r9
  std::_Ref_count_base *v16; // rbx
  std::_Ref_count_base *v17; // rcx
  std::_Ref_count_base *v18; // rdi
  int v19; // eax
  unsigned int v20; // esi
  _QWORD *v21; // rdx
  std::_Ref_count_base *v23; // rcx
  __int64 v24; // rdx
  int v25; // eax
  unsigned int v26; // edi
  _QWORD *v27; // rdx
  unsigned int v28; // [rsp+70h] [rbp-148h] BYREF
  __int64 v29; // [rsp+78h] [rbp-140h] BYREF
  std::_Ref_count_base *v30; // [rsp+80h] [rbp-138h]
  unsigned int v31; // [rsp+88h] [rbp-130h] BYREF
  __int64 v32; // [rsp+90h] [rbp-128h]
  std::_Ref_count_base *v33[2]; // [rsp+98h] [rbp-120h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-110h]
  __int128 v35; // [rsp+B0h] [rbp-108h] BYREF
  _OWORD v36[2]; // [rsp+C0h] [rbp-F8h] BYREF
  _QWORD v37[10]; // [rsp+E0h] [rbp-D8h] BYREF
  _QWORD v38[7]; // [rsp+130h] [rbp-88h] BYREF
  _QWORD *v39; // [rsp+168h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v34 = -2LL;
  v32 = a10;
  *(_OWORD *)v33 = 0LL;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    wil::details::shared_storage<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>::reset(
      v33,
      (__int64)Event);
    v28 = -2017128408;
    std::make_shared<unsigned long,int>(&v29, &v28);
    v16 = v33[1];
    if ( v33[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v33[1] + 2);
      v16 = v33[1];
    }
    v17 = v30;
    if ( v30 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v30 + 2);
      v16 = v33[1];
      v17 = v30;
    }
    v38[0] = off_180290328;
    v18 = v33[0];
    v38[1] = v33[0];
    v38[2] = v16;
    memset(v36, 0, sizeof(v36));
    v38[3] = v29;
    v38[4] = v17;
    v39 = v38;
    lambda_be0cbaf371c156dfb9dae77e9117b4c8_::__lambda_be0cbaf371c156dfb9dae77e9117b4c8_((__int64)v36);
    v31 = 0;
    v35 = *a2;
    v19 = Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl(
            a1,
            (unsigned int)&v35,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8,
            a9,
            v32,
            (__int64)v38,
            (__int64)&v31,
            0LL);
    v20 = v19;
    if ( v19 >= 0 )
    {
      v23 = v30;
      if ( v30 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v30 + 2);
        v16 = v33[1];
        v18 = v33[0];
        v23 = v30;
      }
      v37[0] = off_180290358;
      v37[1] = v29;
      v37[2] = v23;
      v37[7] = v37;
      if ( v18 )
        v24 = *(_QWORD *)v18;
      else
        v24 = 0LL;
      v25 = Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(a1, v24, v31, v37);
      v26 = v25;
      if ( v25 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2DA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v25);
      if ( v39 )
      {
        v27 = v38;
        LOBYTE(v27) = v39 != v38;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v39 + 32LL))(v39, v27);
        v39 = 0LL;
      }
      if ( v30 )
        std::_Ref_count_base::_Decref(v30);
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
      return v26;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v19);
      if ( v39 )
      {
        v21 = v38;
        LOBYTE(v21) = v39 != v38;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v39 + 32LL))(v39, v21);
        v39 = 0LL;
      }
      if ( v30 )
        std::_Ref_count_base::_Decref(v30);
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
      return v20;
    }
  }
  else
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x152F,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v15);
    return v28;
  }
}
