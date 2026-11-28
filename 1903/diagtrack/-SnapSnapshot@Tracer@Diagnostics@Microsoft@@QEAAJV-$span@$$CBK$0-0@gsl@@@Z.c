/*
 * XREFs of ?SnapSnapshot@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@@Z @ 0x18019BD60
 * Callers:
 *     ?SnapSnapshot@AlternativeSlot@Diagnostics@Microsoft@@UEAAJV?$span@$$CBK$0?0@gsl@@@Z @ 0x18019F110 (-SnapSnapshot@AlternativeSlot@Diagnostics@Microsoft@@UEAAJV-$span@$$CBK$0-0@gsl@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180198D70 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x18019A330 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::SnapSnapshot(__int64 a1, unsigned int *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::Diagnostics::Tracer *v9; // [rsp+60h] [rbp+18h] BYREF

  try
  {
    Microsoft::Diagnostics::Tracer::InitializeWpr(a1, (Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *)&v9);
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 176) + 72LL))(
           *(_QWORD *)(a1 + 176),
           1LL,
           *((_QWORD *)a2 + 1),
           *a2);
    v5 = v4;
    if ( v4 >= 0 )
    {
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v9);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v4);
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v9);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x19D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v6);
  }
  return result;
}
