/*
 * XREFs of ?CancelPendingComTaskPoolTasks@@YAXK_N@Z @ 0x18024E050
 * Callers:
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x18024DB54 (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 *     ??1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ @ 0x180252378 (--1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ.c)
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x1803D5DD8 (--1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a847f980382ff80e4546269ffbdc31c5___ @ 0x18024D01C (Windows--Internal--ComTaskPool--QueueTask__lambda_a847f980382ff80e4546269ffbdc31c5___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___ @ 0x18024D0D4 (Windows--Internal--ComTaskPool--QueueTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CancelPendingComTaskPoolTasks(unsigned int a1)
{
  __int64 v2; // rcx
  char *Event; // rdi
  int Error; // ebx
  char *v5; // [rsp+58h] [rbp+20h] BYREF

  Event = (char *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( Event )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    v5 = Event;
    Error = Windows::Internal::ComTaskPool::QueueTask__lambda_a847f980382ff80e4546269ffbdc31c5___(v2, 0x102u, a1, &v5);
    if ( Error >= 0 )
      WaitForSingleObjectEx(Event, 0xFFFFFFFF, 0);
  }
  if ( (unsigned __int64)(Event - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(Event);
  if ( Error < 0 )
    Windows::Internal::ComTaskPool::QueueTask__lambda_dff7b450e7eee25fd5a246545de8ddb9___(v2, 0x102u, a1);
}
