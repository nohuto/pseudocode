/*
 * XREFs of ?ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180192B64
 * Callers:
 *     ?ConfigureSnapshotByProcesName@AlternativeSlot@Diagnostics@Microsoft@@UEAAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180195270 (-ConfigureSnapshotByProcesName@AlternativeSlot@Diagnostics@Microsoft@@UEAAJV-$span@V-$basic_stri.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??9details@gsl@@YA_NV?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@01@0@Z @ 0x1800595D0 (--9details@gsl@@YA_NV-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@01@0@Z.c)
 *     ??E?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@QEAAAEAV012@XZ @ 0x18005963C (--E-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@QEAAAEAV012@XZ.c)
 *     ??D?$span_iterator@V?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@$0A@@details@gsl@@QEBAAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18018F4F8 (--D-$span_iterator@V-$span@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0-0@gsl@@$0A@@de.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180193348 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x180194DF8 (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::ConfigureSnapshotByProcesName(
        Microsoft::Diagnostics::Tracer *a1,
        __int64 *a2,
        unsigned __int8 a3)
{
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rbx
  _QWORD *bstr; // rax
  int v13; // ebx
  __int128 v14; // [rsp+30h] [rbp-30h] BYREF
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  __int128 v16; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  BSTR bstrString; // [rsp+98h] [rbp+38h] BYREF

  v6 = Microsoft::Diagnostics::Tracer::InitializeWpr(a1);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v14 = (unsigned __int64)a2;
    v9 = *a2;
    *(_QWORD *)&v15 = a2;
    *((_QWORD *)&v15 + 1) = v9;
    while ( 1 )
    {
      v16 = v14;
      if ( !gsl::details::operator!=(&v16, &v15) )
        break;
      v10 = (_QWORD *)gsl::details::span_iterator<gsl::span<std::wstring_view,-1>,0>::operator*(&v14);
      v11 = *((_QWORD *)a1 + 11);
      bstr = (_QWORD *)wil::make_bstr(&bstrString, *v10);
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 96LL))(
              v11,
              *bstr,
              (unsigned __int16)((a3 ^ 1) - 1));
      if ( bstrString )
        SysFreeString(bstrString);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF1,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v13);
        return (unsigned int)v13;
      }
      gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>::operator++((__int64)&v14);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
