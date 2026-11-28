/*
 * XREFs of ?GetTraceMergeProperties@Tracer@Diagnostics@Microsoft@@AEAA?AV?$com_ptr_t@UITraceMergeProperties@@Uerr_exception_policy@wil@@@wil@@VMergeType@23@@Z @ 0x180193168
 * Callers:
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180193694 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801939B4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005F094 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180194DA4 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x180194DF8 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::Tracer::GetTraceMergeProperties(__int64 a1, _QWORD *a2, unsigned __int8 a3)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rdx
  _QWORD *bstr; // rsi
  _QWORD *v9; // rcx
  int v10; // eax
  OLECHAR *v11; // rax
  const char *v12; // r9
  OLECHAR *v13; // rbp
  int v14; // eax
  __int64 v15; // rsi
  __int64 v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _QWORD *v19; // [rsp+60h] [rbp+8h] BYREF
  BSTR bstrString; // [rsp+78h] [rbp+20h] BYREF

  v5 = 3LL * a3;
  v6 = *(_QWORD *)(a1 + 24LL * a3 + 112);
  if ( !v6 )
  {
    v19 = 0LL;
    v7 = (_QWORD *)(a1 + 8);
    if ( *(_QWORD *)(a1 + 32) >= 8uLL )
      v7 = (_QWORD *)*v7;
    bstr = (_QWORD *)wil::make_bstr(&bstrString, v7);
    v9 = v19;
    v19 = 0LL;
    if ( v9 )
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v9 + 16LL))(v9, *v9);
    v10 = WPRCCreateInstanceUnderInstanceName(
            *bstr,
            &GUID_cab2bdd5_5b3b_40ac_985f_2ea49e430fe4,
            0LL,
            1LL,
            &GUID_629e2bbb_9629_45d8_8314_5d72324ae33f,
            &v19);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        738LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v10);
    if ( bstrString )
      SysFreeString(bstrString);
    v11 = SysAllocStringLen(*(const OLECHAR **)(a1 + 8 * v5 + 120), *(_DWORD *)(a1 + 8 * v5 + 128));
    v13 = v11;
    if ( !v11 )
    {
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x2E5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        v12);
      __debugbreak();
    }
    bstrString = v11;
    v14 = (*(__int64 (__fastcall **)(_QWORD *, OLECHAR *))(*v19 + 64LL))(v19, v11);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        742LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v14);
      __debugbreak();
    }
    v15 = *(_QWORD *)(a1 + 8 * v5 + 112);
    v16 = (__int64)v19;
    *(_QWORD *)(a1 + 8 * v5 + 112) = v19;
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    SysFreeString(v13);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&v19);
    v6 = *(_QWORD *)(a1 + 8 * v5 + 112);
  }
  *a2 = v6;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return a2;
}
