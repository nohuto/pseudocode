/*
 * XREFs of ??RAddWorkFireAction@Diagnostics@Microsoft@@QEBAXXZ @ 0x18005A394
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@VAddWorkFireAction@Diagnostics@Microsoft@@X$$V@std@@EEAAXXZ @ 0x18005C650 (-_Do_call@-$_Func_impl_no_alloc@VAddWorkFireAction@Diagnostics@Microsoft@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18005A4CC (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AddWorkFireAction::operator()(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    LOBYTE(a2) = *(_BYTE *)(a1 + 8);
    result = Microsoft::Diagnostics::AsimovUploadQueue::AddWork(*(_QWORD *)a1, a2);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x20,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
             v3);
  }
  return result;
}
