/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::InternalResumeRT @ 0x18029D190
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18029DA54 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::InternalResumeRT(
        __int64 a1)
{
  CInputHostLayout::_SendWindowNotifications(
    *(CInputHostLayout **)(*(_QWORD *)(a1 + 80) + 16LL),
    **(HWND__ ***)(a1 + 80),
    *(IHM_DISPLAY_MODE *)(*(_QWORD *)(a1 + 80) + 8LL));
  return 0LL;
}
