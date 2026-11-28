/*
 * XREFs of ?ConfigureSnapshotByProcesName@AlternativeSlot@Diagnostics@Microsoft@@UEAAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180195270
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x180192B64 (-ConfigureSnapshotByProcesName@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@V-$basic_string_view@_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::ConfigureSnapshotByProcesName(
        __int64 a1,
        _OWORD *a2,
        unsigned __int8 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_OWORD *)v6 = *a2;
  v3 = Microsoft::Diagnostics::Tracer::ConfigureSnapshotByProcesName(
         (Microsoft::Diagnostics::Tracer *)(a1 + 344),
         v6,
         a3);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x200,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
