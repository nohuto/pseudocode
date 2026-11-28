/*
 * XREFs of ??0?$_Ref_count_obj@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@QEAA@XZ @ 0x180141E2C
 * Callers:
 *     ??0?$_RunAllParam@E@details@Concurrency@@QEAA@XZ @ 0x180141E90 (--0-$_RunAllParam@E@details@Concurrency@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>(
        __int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Concurrency::details::_Task_completion_event_impl<unsigned char>>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 40), 0, 0);
  *(_QWORD *)(a1 + 112) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_WORD *)(a1 + 128) = 0;
  return result;
}
