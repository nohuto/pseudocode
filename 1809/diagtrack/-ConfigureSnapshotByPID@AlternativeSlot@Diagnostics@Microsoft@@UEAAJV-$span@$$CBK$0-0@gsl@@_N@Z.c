/*
 * XREFs of ?ConfigureSnapshotByPID@AlternativeSlot@Diagnostics@Microsoft@@UEAAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x180195220
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x180192ACC (-ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV-$span@$$CBK$0-0@gsl@@_N@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::ConfigureSnapshotByPID(
        __int64 a1,
        _OWORD *a2,
        unsigned __int8 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v6[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_OWORD *)v6 = *a2;
  v3 = Microsoft::Diagnostics::Tracer::ConfigureSnapshotByPID((Microsoft::Diagnostics::Tracer *)(a1 + 344), v6, a3);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
