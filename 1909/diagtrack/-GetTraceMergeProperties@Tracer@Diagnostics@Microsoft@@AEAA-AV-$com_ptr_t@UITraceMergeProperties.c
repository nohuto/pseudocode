/*
 * XREFs of ?GetTraceMergeProperties@Tracer@Diagnostics@Microsoft@@AEAA?AV?$com_ptr_t@UITraceMergeProperties@@Uerr_exception_policy@wil@@@wil@@VMergeType@23@@Z @ 0x180199C74
 * Callers:
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18019A5D0 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x18019AA74 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059EC0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x1800C7E00 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18019C694 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x18019C70C (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::Tracer::GetTraceMergeProperties(__int64 a1, _QWORD *a2, unsigned __int8 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rcx
  _QWORD *bstr; // rbx
  int v8; // eax
  OLECHAR *v9; // rax
  const char *v10; // r9
  OLECHAR *v11; // rbp
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  BSTR bstrString; // [rsp+78h] [rbp+20h] BYREF

  v5 = 3LL * a3;
  v6 = *(_QWORD *)(a1 + 24LL * a3 + 200);
  if ( !v6 )
  {
    v17 = 0LL;
    bstr = (_QWORD *)wil::make_bstr(&bstrString);
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(&v17);
    v8 = WPRCCreateInstanceUnderInstanceName(
           *bstr,
           &GUID_cab2bdd5_5b3b_40ac_985f_2ea49e430fe4,
           0LL,
           1LL,
           &GUID_629e2bbb_9629_45d8_8314_5d72324ae33f,
           &v17);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        945LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v8);
    if ( bstrString )
      SysFreeString(bstrString);
    v9 = SysAllocStringLen(*(const OLECHAR **)(a1 + 8 * v5 + 208), *(_DWORD *)(a1 + 8 * v5 + 216));
    v11 = v9;
    if ( !v9 )
    {
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x3B4,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        v10);
      __debugbreak();
    }
    bstrString = v9;
    v12 = (*(__int64 (__fastcall **)(__int64, OLECHAR *))(*(_QWORD *)v17 + 64LL))(v17, v9);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        949LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v12);
      __debugbreak();
    }
    v13 = *(_QWORD *)(a1 + 8 * v5 + 200);
    v14 = v17;
    *(_QWORD *)(a1 + 8 * v5 + 200) = v17;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    SysFreeString(v11);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v17);
    v6 = *(_QWORD *)(a1 + 8 * v5 + 200);
  }
  *a2 = v6;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return a2;
}
