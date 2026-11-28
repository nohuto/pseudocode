/*
 * XREFs of Custom::_RunChoreBridge @ 0x1800371F0
 * Callers:
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x1800D833C (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 * Callees:
 *     ??1_AutoDeleteChore@Custom@@QEAA@XZ @ 0x18008D9A8 (--1_AutoDeleteChore@Custom@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Custom::_RunChoreBridge(__int64 a1)
{
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1;
  try
  {
    (*(void (__fastcall **)(__int64))(a1 + 8))(a1);
    Custom::_AutoDeleteChore::~_AutoDeleteChore((Custom::_AutoDeleteChore *)&v1);
  }
  catch ( ... )
  {
    JUMPOUT(0x180037235LL);
  }
}
