/*
 * XREFs of ??1?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180096134
 * Callers:
 *     _Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock_::_1_::dtor$3 @ 0x1800753B0 (_Windows--Internal--ComTaskPool--s_QueuePoolTaskUnderLock_--_1_--dtor$3.c)
 *     _Windows::Internal::ComTaskPool::RunTask_::_1_::dtor$1 @ 0x1800753CC (_Windows--Internal--ComTaskPool--RunTask_--_1_--dtor$1.c)
 *     _CShellExperienceDispatcher::_NotifyListener_::_1_::dtor$37 @ 0x180075A7C (_CShellExperienceDispatcher--_NotifyListener_--_1_--dtor$37.c)
 *     _BroadcastDVRComponent::OnApplicationViewChanged_::_1_::dtor$11 @ 0x180075EF4 (_BroadcastDVRComponent--OnApplicationViewChanged_--_1_--dtor$11.c)
 *     _CVirtualDesktopNotifications::_QueueNotification_IApplicationView__::_1_::dtor$9 @ 0x18007601C (_CVirtualDesktopNotifications--_QueueNotification_IApplicationView__--_1_--dtor$9.c)
 *     _Windows::Internal::ComTaskPool::s_QueuePoolTask_::_1_::dtor$0 @ 0x1800760F1 (_Windows--Internal--ComTaskPool--s_QueuePoolTask_--_1_--dtor$0.c)
 *     _Windows::Internal::ComTaskPool::CThread::s_ExecuteThreadProc_::_1_::dtor$0 @ 0x180077280 (_Windows--Internal--ComTaskPool--CThread--s_ExecuteThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::~ComPtr<Windows::Internal::ComTaskPool::CThread>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::InternalRelease(a1);
}
