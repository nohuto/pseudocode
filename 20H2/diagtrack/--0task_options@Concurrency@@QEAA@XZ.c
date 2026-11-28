/*
 * XREFs of ??0task_options@Concurrency@@QEAA@XZ @ 0x180113548
 * Callers:
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18024A06C (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@@Z @ 0x1801135F4 (--$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180114164 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Concurrency::task_options *__fastcall Concurrency::task_options::task_options(Concurrency::task_options *this)
{
  _QWORD *v2; // rax
  std::_Ref_count_base *v3; // rcx
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF
  char *v6; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v6) = 0;
  std::call_once<_lambda_0e64988457575224279dcb6d61e61bdd_,>(this, &v6);
  v2 = (_QWORD *)std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(
                   v5,
                   `Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address);
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = *v2;
  *((_QWORD *)this + 1) = v2[1];
  *v2 = 0LL;
  v2[1] = 0LL;
  *((_QWORD *)this + 2) = *(_QWORD *)this;
  v3 = (std::_Ref_count_base *)v2[1];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  *((_QWORD *)this + 3) = 0LL;
  v6 = (char *)this + 32;
  Concurrency::task_continuation_context::task_continuation_context((Concurrency::task_options *)((char *)this + 32));
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_BYTE *)this + 48) = 0;
  *((_WORD *)this + 44) = 0;
  return this;
}
