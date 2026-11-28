/*
 * XREFs of ?_Check_C_return@std@@YAHH@Z @ 0x1800A5E40
 * Callers:
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18006E580 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?notify_one@condition_variable@std@@QEAAXXZ @ 0x1800A5DA4 (-notify_one@condition_variable@std@@QEAAXXZ.c)
 *     ?WaitUntilStateChangedTo@_TaskCollectionBaseImpl@details@Concurrency@@IEAAXW4_TaskCollectionState@123@@Z @ 0x1800A69D0 (-WaitUntilStateChangedTo@_TaskCollectionBaseImpl@details@Concurrency@@IEAAXW4_TaskCollectionStat.c)
 *     ?_Wait@_Task_impl_base@details@Concurrency@@QEAA?AW4task_group_status@3@XZ @ 0x1800A6AD4 (-_Wait@_Task_impl_base@details@Concurrency@@QEAA-AW4task_group_status@3@XZ.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800C8698 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800DD930 (-ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?notify_all@condition_variable@std@@QEAAXXZ @ 0x18012ED80 (-notify_all@condition_variable@std@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Check_C_return(int a1)
{
  if ( a1 )
  {
    std::_Throw_C_error(a1);
    __debugbreak();
    JUMPOUT(0x1800A5E5DLL);
  }
  return 0LL;
}
