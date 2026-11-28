/*
 * XREFs of ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x18016D81C
 * Callers:
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1801145D0 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x180119A1C (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline_0 @ 0x18016D1CC (Concurrency--details--_ScheduleFuncWithAutoInline_0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014F84 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180113B80 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$make_shared@Vwindows_scheduler@details@pplx@@@std@@YA?AV?$shared_ptr@Vwindows_scheduler@details@pplx@@@0@XZ @ 0x180162024 (--$make_shared@Vwindows_scheduler@details@pplx@@@std@@YA-AV-$shared_ptr@Vwindows_scheduler@detai.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall pplx::get_ambient_scheduler(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // r8
  std::_Ref_count_base *v4; // rdx
  std::_Ref_count_base *v5; // rcx
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-18h]

  if ( !qword_1803EAD70 )
  {
    while ( _InterlockedCompareExchange(&dword_1803E37C8, 1, 0) )
      _mm_pause();
    if ( !qword_1803EAD70 )
    {
      v2 = std::make_shared<pplx::details::windows_scheduler>(&v7);
      v3 = *v2;
      v4 = (std::_Ref_count_base *)v2[1];
      *v2 = 0LL;
      v2[1] = 0LL;
      v5 = qword_1803EAD78;
      qword_1803EAD78 = v4;
      qword_1803EAD70 = v3;
      if ( v5 )
        std::_Ref_count_base::_Decref(v5);
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
    }
    _InterlockedExchange(&dword_1803E37C8, 0);
  }
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(a1, &qword_1803EAD70);
  return a1;
}
