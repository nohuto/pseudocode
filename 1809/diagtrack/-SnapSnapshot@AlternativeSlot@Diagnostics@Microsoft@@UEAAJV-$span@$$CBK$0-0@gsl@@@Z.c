/*
 * XREFs of ?SnapSnapshot@AlternativeSlot@Diagnostics@Microsoft@@UEAAJV?$span@$$CBK$0?0@gsl@@@Z @ 0x180196800
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180193348 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::SnapSnapshot(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  __int128 v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = a1 + 344;
  v9 = *a2;
  v5 = Microsoft::Diagnostics::Tracer::InitializeWpr((Microsoft::Diagnostics::Tracer *)(a1 + 344), (__int64)a2, a3, a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 257LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_7;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(v4 + 88) + 72LL))(
         *(_QWORD *)(v4 + 88),
         1LL,
         *((_QWORD *)&v9 + 1),
         (unsigned int)v9);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 260LL;
    goto LABEL_3;
  }
  v6 = 0;
LABEL_7:
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
