/*
 * XREFs of ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x1800F6930
 * Callers:
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x18004C630 (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18004C778 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline_0 @ 0x1800E3480 (Concurrency--details--_ScheduleFuncWithAutoInline_0.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18002DF74 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall pplx::get_ambient_scheduler(_QWORD *a1)
{
  _DWORD *v2; // rax
  volatile signed __int32 *v3; // rdi

  if ( !qword_18039A770 )
  {
    while ( _InterlockedCompareExchange(&dword_180399BCC, 1, 0) )
      _mm_pause();
    if ( !qword_18039A770 )
    {
      v2 = operator new(0x18uLL);
      if ( v2 )
      {
        v2[2] = 1;
        v2[3] = 1;
        *(_QWORD *)v2 = &std::_Ref_count_obj<pplx::details::windows_scheduler>::`vftable';
        *((_QWORD *)v2 + 2) = &pplx::details::windows_scheduler::`vftable';
      }
      else
      {
        v2 = 0LL;
      }
      v3 = (volatile signed __int32 *)qword_18039A778;
      qword_18039A778 = (__int64)v2;
      qword_18039A770 = (__int64)(v2 + 4);
      if ( v3 )
      {
        if ( _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
          if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
        }
      }
    }
    _InterlockedExchange(&dword_180399BCC, 0);
  }
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    a1,
    &qword_18039A770);
  return a1;
}
