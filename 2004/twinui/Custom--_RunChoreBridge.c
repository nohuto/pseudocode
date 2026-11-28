/*
 * XREFs of Custom::_RunChoreBridge @ 0x1801FEB70
 * Callers:
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1801FEF5C (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Custom::_RunChoreBridge(__int64 a1)
{
  __int64 (*v2)(void); // rax

  try
  {
    (*(void (__fastcall **)(__int64))(a1 + 8))(a1);
    v2 = **(__int64 (***)(void))a1;
  }
  catch ( ... )
  {
    JUMPOUT(0x1801FEBC5LL);
  }
  return v2();
}
