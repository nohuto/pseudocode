/*
 * XREFs of ?ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180199A48
 * Callers:
 *     ?ConfigureSnapshotByProcesName@AlternativeSlot@Diagnostics@Microsoft@@UEAAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18019D310 (-ConfigureSnapshotByProcesName@AlternativeSlot@Diagnostics@Microsoft@@UEAAJV-$span@V-$basic_stri.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180198D70 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x18019A330 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ?make_bstr@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@1@PEB_W@Z @ 0x18019CB8C (-make_bstr@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysF.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Tracer::ConfigureSnapshotByProcesName(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  __int64 v6; // rdi
  __int64 v7; // r15
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD); // r13
  _QWORD *bstr; // rax
  int v10; // esi
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // rbx
  BSTR bstrString[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::Diagnostics::Tracer *v16; // [rsp+78h] [rbp+20h] BYREF

  bstrString[1] = (BSTR)-2LL;
  try
  {
    Microsoft::Diagnostics::Tracer::InitializeWpr(a1, &v16);
    v13 = a2[1];
    v6 = v13 + 16LL * *a2;
    while ( v13 != v6 )
    {
      v7 = *(_QWORD *)(a1 + 176);
      v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 96LL);
      bstr = (_QWORD *)wil::make_bstr(bstrString);
      v10 = v8(v7, *bstr, (unsigned __int16)((a3 ^ 1) - 1));
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x184,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v16);
        return (unsigned int)v10;
      }
      v13 += 16LL;
    }
    Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v16);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v16) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x187,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                     v11);
    return (unsigned int)v16;
  }
  return result;
}
