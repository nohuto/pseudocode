/*
 * XREFs of Custom::_RunChoreBridge @ 0x1801198B0
 * Callers:
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x180119ACC (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??1_AutoDeleteChore@Custom@@QEAA@XZ @ 0x180114D6C (--1_AutoDeleteChore@Custom@@QEAA@XZ.c)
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
    JUMPOUT(0x1801198F5LL);
  }
}
