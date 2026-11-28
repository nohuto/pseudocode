/*
 * XREFs of std::call_once__lambda_0e64988457575224279dcb6d61e61bdd___ @ 0x1800CCC94
 * Callers:
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800CE7F0 (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 *     ?_RunTask@_TaskCollectionBaseImpl@details@Concurrency@@SAXP6AXPEAX@Z0W4_TaskInliningMode@23@@Z @ 0x1800CFC24 (-_RunTask@_TaskCollectionBaseImpl@details@Concurrency@@SAXP6AXPEAX@Z0W4_TaskInliningMode@23@@Z.c)
 * Callees:
 *     ??0exception_ptr@std@@QEAA@AEBV01@@Z @ 0x1800CB45C (--0exception_ptr@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall std::call_once__lambda_0e64988457575224279dcb6d61e61bdd___(__int64 a1, __int64 a2)
{
  _BYTE v3[16]; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v4[2]; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v5[32]; // [rsp+48h] [rbp-20h] BYREF
  std::exception_ptr *v6; // [rsp+70h] [rbp+8h]

  __ExceptionPtrCreate(v3);
  v4[0] = v3;
  v4[1] = a2;
  if ( !std::_Execute_once(
          (struct std::once_flag *)&`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_Flag,
          (int (*)(void *, void *, void **))std::_Callback_once<std::tuple<_lambda_0e64988457575224279dcb6d61e61bdd_ &&,std::exception_ptr &>,std::integer_sequence<unsigned __int64,0>,1>,
          v4) )
  {
    if ( __ExceptionPtrToBool(v3) )
    {
      v6 = std::exception_ptr::exception_ptr((std::exception_ptr *)v5, (const struct std::exception_ptr *)v3);
      __ExceptionPtrRethrow(v6);
    }
    std::_XGetLastError();
    JUMPOUT(0x1800CCD28LL);
  }
  __ExceptionPtrDestroy(v3);
}
