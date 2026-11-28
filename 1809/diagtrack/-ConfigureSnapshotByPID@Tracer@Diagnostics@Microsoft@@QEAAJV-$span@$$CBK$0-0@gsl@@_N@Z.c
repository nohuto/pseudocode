/*
 * XREFs of ?ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x180192ACC
 * Callers:
 *     ?ConfigureSnapshotByPID@AlternativeSlot@Diagnostics@Microsoft@@UEAAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x180195220 (-ConfigureSnapshotByPID@AlternativeSlot@Diagnostics@Microsoft@@UEAAJV-$span@$$CBK$0-0@gsl@@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180193348 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Tracer::ConfigureSnapshotByPID(
        Microsoft::Diagnostics::Tracer *a1,
        unsigned int *a2,
        unsigned __int8 a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = Microsoft::Diagnostics::Tracer::InitializeWpr(a1);
  if ( v6 < 0 )
  {
    v7 = 217LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 11) + 88LL))(
         *((_QWORD **)a1 + 11),
         *((_QWORD *)a2 + 1),
         *a2,
         (unsigned __int16)((a3 ^ 1) - 1));
  if ( v6 < 0 )
  {
    v7 = 219LL;
    goto LABEL_3;
  }
  return 0LL;
}
