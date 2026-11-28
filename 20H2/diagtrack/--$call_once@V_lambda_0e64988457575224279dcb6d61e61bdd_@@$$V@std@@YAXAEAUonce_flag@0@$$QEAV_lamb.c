/*
 * XREFs of ??$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@@Z @ 0x1801135F4
 * Callers:
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x180113548 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x18024AA38 (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=6
void __fastcall std::call_once<_lambda_0e64988457575224279dcb6d61e61bdd_,>(__int64 a1, __int64 a2)
{
  _BYTE v3[16]; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v4[16]; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v5[2]; // [rsp+40h] [rbp-10h] BYREF

  __ExceptionPtrCreate(v3);
  v5[0] = v3;
  v5[1] = a2;
  if ( !std::_Execute_once(
          (struct std::once_flag *)&`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_Flag,
          (int (*)(void *, void *, void **))std::_Callback_once<std::tuple<_lambda_0e64988457575224279dcb6d61e61bdd_ &&,std::exception_ptr &>,std::integer_sequence<unsigned __int64,0>,1>,
          v5) )
  {
    if ( __ExceptionPtrToBool(v3) )
    {
      __ExceptionPtrCopy(v4, v3);
      __ExceptionPtrRethrow(v4);
    }
    std::_XGetLastError();
    __debugbreak();
    JUMPOUT(0x1801136B5LL);
  }
  __ExceptionPtrDestroy(v3);
}
