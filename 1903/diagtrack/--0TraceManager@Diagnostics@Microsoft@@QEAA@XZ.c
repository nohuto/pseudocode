/*
 * XREFs of ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018A160
 * Callers:
 *     ??$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VTraceManager@Diagnostics@Microsoft@@U?$default_delete@VTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18006FBB4 (--$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VTraceManager.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18003BDA4 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x18008DE70 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800B1AE8 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x18018FA14 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A12B0 (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A4E50 (--0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=16
Microsoft::Diagnostics::TraceManager *__fastcall Microsoft::Diagnostics::TraceManager::TraceManager(
        Microsoft::Diagnostics::TraceManager *this)
{
  char *v2; // rbx
  char v3; // si
  __int64 v4; // r9
  Microsoft::Diagnostics::MiniSlot *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  const char *v8; // r9
  __int128 v10; // [rsp+48h] [rbp-19h] BYREF
  __int128 v11; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v12[10]; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  Microsoft::Diagnostics::MiniSlot *v14; // [rsp+D0h] [rbp+6Fh] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::TraceManager::`vftable';
  *((_WORD *)this + 4) = 0;
  v2 = (char *)operator new(0x370uLL);
  v14 = (Microsoft::Diagnostics::MiniSlot *)v2;
  v3 = 1;
  LOBYTE(v4) = 1;
  Microsoft::Diagnostics::TraceSlot::TraceSlot(v2, 0LL, 0LL, v4);
  *(_QWORD *)v2 = &Microsoft::Diagnostics::AlternativeSlot::`vftable';
  v2[856] = 0;
  *(GUID *)(v2 + 860) = GUID_NULL;
  *((_QWORD *)this + 2) = v2;
  v14 = (Microsoft::Diagnostics::MiniSlot *)operator new(0x5B8uLL);
  *((_QWORD *)this + 3) = Microsoft::Diagnostics::AotSlot::AotSlot(v14);
  v14 = (Microsoft::Diagnostics::MiniSlot *)operator new(0x4A0uLL);
  *((_QWORD *)this + 4) = Microsoft::Diagnostics::MiniSlot::MiniSlot(v14);
  v5 = (Microsoft::Diagnostics::MiniSlot *)operator new(0x358uLL);
  v14 = v5;
  LOBYTE(v6) = 1;
  LOBYTE(v7) = 3;
  Microsoft::Diagnostics::TraceSlot::TraceSlot(v5, v7, v6, 0LL);
  *(_QWORD *)v5 = &Microsoft::Diagnostics::SelfDiagSlot::`vftable';
  *((_QWORD *)this + 5) = v5;
  LODWORD(v14) = 0;
  v10 = *(_OWORD *)&off_18029E3A0;
  v11 = *(_OWORD *)&off_18029E390;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (__int64)this + 48,
    (int *)&v14,
    &v11,
    &v10,
    1);
  _Mtx_init_in_situ((Microsoft::Diagnostics::TraceManager *)((char *)this + 272), 258);
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  v14 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 392);
  *((_QWORD *)this + 49) = 0LL;
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (void **)this + 49,
          0,
          0LL,
          0LL,
          0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x152F,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v8);
  if ( (_WORD)qword_18038139E != 3 && (_WORD)qword_18038139E != 4 )
    v3 = 0;
  if ( !v3 )
  {
    v12[0] = off_180298070;
    v12[1] = this;
    v12[7] = v12;
    v11 = *(_OWORD *)&Microsoft::Diagnostics::TraceManager::k_traceExpirationTimerName;
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer((__int64)xmmword_1803812E0, &v11, (__int64)v12);
  }
  return this;
}
