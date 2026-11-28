/*
 * XREFs of ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801838E4
 * Callers:
 *     ??$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VTraceManager@Diagnostics@Microsoft@@U?$default_delete@VTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180085B30 (--$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VTraceManager.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180045B78 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1800A10EC (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1800C543C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N1@Z @ 0x180188DF0 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N1@Z.c)
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x180198E68 (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019C934 (--0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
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
  __m128i v11; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v12[10]; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  Microsoft::Diagnostics::MiniSlot *v14; // [rsp+D0h] [rbp+6Fh] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::TraceManager::`vftable';
  *((_WORD *)this + 4) = 0;
  v2 = (char *)operator new(0x2C0uLL);
  v14 = (Microsoft::Diagnostics::MiniSlot *)v2;
  v3 = 1;
  LOBYTE(v4) = 1;
  Microsoft::Diagnostics::TraceSlot::TraceSlot(v2, 0LL, 0LL, v4);
  *(_QWORD *)v2 = &Microsoft::Diagnostics::AlternativeSlot::`vftable';
  v2[680] = 0;
  *(GUID *)(v2 + 684) = GUID_NULL;
  *((_QWORD *)this + 2) = v2;
  v14 = (Microsoft::Diagnostics::MiniSlot *)operator new(0x5E8uLL);
  *((_QWORD *)this + 3) = Microsoft::Diagnostics::AotSlot::AotSlot(v14);
  v14 = (Microsoft::Diagnostics::MiniSlot *)operator new(0x3F0uLL);
  *((_QWORD *)this + 4) = Microsoft::Diagnostics::MiniSlot::MiniSlot(v14);
  v5 = (Microsoft::Diagnostics::MiniSlot *)operator new(0x2A8uLL);
  v14 = v5;
  LOBYTE(v6) = 1;
  LOBYTE(v7) = 3;
  Microsoft::Diagnostics::TraceSlot::TraceSlot(v5, v7, v6, 0LL);
  *(_QWORD *)v5 = &Microsoft::Diagnostics::SelfDiagSlot::`vftable';
  *((_QWORD *)this + 5) = v5;
  LODWORD(v14) = 0;
  v10 = *(_OWORD *)&off_18026F9A0;
  v11 = *(__m128i *)&off_18026EB80;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 48),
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
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (void **)this + 49,
          0,
          0LL,
          0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x16AA,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v8);
  if ( (_WORD)dword_18034508A != 3 && (_WORD)dword_18034508A != 4 )
    v3 = 0;
  if ( !v3 )
  {
    v12[0] = off_18026CAE8;
    v12[1] = this;
    v12[7] = v12;
    v11 = *(__m128i *)&Microsoft::Diagnostics::TraceManager::k_traceExpirationTimerName;
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(
      (__int64)xmmword_180344FF0,
      (unsigned __int16 **)&v11,
      (__int64)v12);
  }
  return this;
}
