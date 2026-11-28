/*
 * XREFs of ?EnableFlightIdListening@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016ECC4
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016D2F8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180026E44 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18008ED88 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180129338 (--1-$unique_ptr@VFlightChangeCallbackHandler@AsimovSharedPartAState@Diagnostics@Microsoft@@U-$de.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x180152B94 (-terminate@details@gsl@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?UpdateFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z @ 0x180170304 (-UpdateFlightIdList@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXAEAUIFlightsInfo@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::EnableFlightIdListening(
        LPVOID *this,
        __int64 a2,
        __int64 a3)
{
  __int64 **v4; // rdi
  HRESULT Instance; // eax
  wil::details::in1diag3 *v6; // rcx
  __int64 v7; // rdx
  __int64 *v8; // rcx
  __int64 v9; // rax
  struct IFlightsInfo *v10; // rax
  struct IFlightsInfo **v11; // rsi
  struct IFlightsInfo *v12; // rcx
  __int128 v13; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IFlightsInfo *v15; // [rsp+50h] [rbp+8h] BYREF

  v4 = (__int64 **)(this + 97);
  if ( this[97] )
  {
    gsl::details::terminate((gsl::details *)this, a2, a3);
    JUMPOUT(0x18016EE24LL);
  }
  *v4 = 0LL;
  Instance = CoCreateInstance(&CLSID_FlightClientAPI, 0LL, 1u, &GUID_79588f37_5be1_4a35_b23d_29832257cada, this + 97);
  v6 = retaddr;
  if ( Instance < 0 )
  {
    v7 = 179LL;
LABEL_4:
    wil::details::in1diag3::_Log_Hr(
      v6,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
      (const char *)(unsigned int)Instance);
    return;
  }
  v13 = *(_OWORD *)&off_1802DAD60;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v13) )
  {
    v15 = 0LL;
    v8 = *v4;
    v9 = **v4;
    v15 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, struct IFlightsInfo **))(v9 + 32))(v8, &v15) >= 0 )
      Microsoft::Diagnostics::AsimovSharedPartAState::UpdateFlightIdList(
        (Microsoft::Diagnostics::AsimovSharedPartAState *)this,
        v15);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v15);
  }
  v10 = (struct IFlightsInfo *)operator new(0x10uLL);
  *(_QWORD *)v10 = &Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler::`vftable';
  *((_QWORD *)v10 + 1) = this;
  v15 = v10;
  v11 = (struct IFlightsInfo **)(this + 98);
  if ( this + 98 != (LPVOID *)&v15 )
  {
    v15 = 0LL;
    v12 = *v11;
    *v11 = v10;
    if ( v12 )
      operator delete(v12, (const struct std::nothrow_t *)0x10);
  }
  std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>::~unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState::FlightChangeCallbackHandler>((void **)&v15);
  Instance = (*(__int64 (__fastcall **)(__int64 *, struct IFlightsInfo *, char *))(**v4 + 40))(
               *v4,
               *v11,
               (char *)this + 768);
  if ( Instance < 0 )
  {
    v6 = retaddr;
    v7 = 198LL;
    goto LABEL_4;
  }
}
