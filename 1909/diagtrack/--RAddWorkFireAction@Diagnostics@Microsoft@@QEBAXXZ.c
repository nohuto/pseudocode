/*
 * XREFs of ??RAddWorkFireAction@Diagnostics@Microsoft@@QEBAXXZ @ 0x1800542E4
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@VAddWorkFireAction@Diagnostics@Microsoft@@X$$V@std@@EEAAXXZ @ 0x1800568F0 (-_Do_call@-$_Func_impl_no_alloc@VAddWorkFireAction@Diagnostics@Microsoft@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x1800544A8 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AddWorkFireAction::operator()(__int64 *a1)
{
  __int64 v1; // rcx
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *a1;
  try
  {
    result = Microsoft::Diagnostics::AsimovUploadQueue::AddWork(v1);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x20,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
             v2);
  }
  return result;
}
