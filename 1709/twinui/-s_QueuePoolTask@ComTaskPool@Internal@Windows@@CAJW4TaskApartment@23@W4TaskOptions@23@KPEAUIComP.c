/*
 * XREFs of ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18003CB88
 * Callers:
 *     ?ApplicationChanged@BroadcastDVRComponent@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18003B570 (-ApplicationChanged@BroadcastDVRComponent@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PE.c)
 *     ??$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIApplicationView@@@ZV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x180043560 (--$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNo.c)
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x18009744C (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 * Callees:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18003C5D0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x1800974BC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::s_QueuePoolTask(
        Windows::Internal::TaskApartment apartment,
        Windows::Internal::TaskOptions options,
        unsigned int dwCallingContext,
        Windows::Internal::IComPoolTask *pTask)
{
  Windows::Internal::ComTaskPool::CThread *ptr; // rbx
  HMODULE Event; // rax
  int Error; // edi
  unsigned int v11; // edx
  Windows::Internal::ComTaskPool::TaskData *pFront; // rsi
  Windows::Internal::ComTaskPool::TaskData *pBack; // r14
  Windows::Internal::ComTaskPool::TaskData *v14; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  Windows::Internal::ComTaskPool::TaskData **p_pNext; // rax
  void *hEventWait; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread> spWaitForThread; // [rsp+48h] [rbp-28h] BYREF
  __int64 v20; // [rsp+50h] [rbp-20h]
  Windows::Internal::ComTaskPool::TaskList cancelledTasks; // [rsp+58h] [rbp-18h] BYREF
  unsigned int dwIndex; // [rsp+A8h] [rbp+38h] BYREF

  v20 = -2LL;
  hEventWait = 0LL;
  ptr = 0LL;
  spWaitForThread.ptr_ = 0LL;
  cancelledTasks = 0LL;
  AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  if ( (options & 0x60) != 0 )
  {
    Event = (HMODULE)Windows::Internal::ComTaskPool::s_hEventCache;
    if ( Windows::Internal::ComTaskPool::s_hEventCache )
    {
      hEventWait = Windows::Internal::ComTaskPool::s_hEventCache;
      Windows::Internal::ComTaskPool::s_hEventCache = 0LL;
      goto LABEL_3;
    }
    Event = (HMODULE)CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    hEventWait = Event;
    if ( Event )
      goto LABEL_3;
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_4;
  }
  Event = (HMODULE)hEventWait;
LABEL_3:
  Error = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
            Event,
            apartment,
            options,
            dwCallingContext,
            pTask,
            &cancelledTasks,
            &spWaitForThread.ptr_);
  ptr = spWaitForThread.ptr_;
LABEL_4:
  ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  pFront = cancelledTasks._pFront;
  pBack = cancelledTasks._pBack;
  while ( 1 )
  {
    v14 = pFront;
    if ( pFront )
    {
      p_pNext = &pFront->pNext;
      pFront = pFront->pNext;
      *p_pNext = 0LL;
      if ( pBack == v14 )
        pBack = 0LL;
    }
    if ( !v14 )
      break;
    Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v14, v11);
  }
  if ( Error >= 0 && ptr )
  {
    Error = 0;
    if ( WaitForSingleObject(ptr->_hEventStart, 0xFFFFFFFF) == -1 )
      Error = ResultFromKnownLastError();
    if ( (ptr->_task.options & 2) == 0 )
    {
      CloseHandle(ptr->_hEventStart);
      ptr->_hEventStart = 0LL;
    }
    if ( Error >= 0 )
      Error = ptr->_hrInitialize;
  }
  if ( hEventWait )
  {
    if ( Error >= 0 )
    {
      if ( (options & 0x40) != 0 )
      {
        while ( CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &hEventWait, &dwIndex) < 0
             && WaitForSingleObject(hEventWait, 0) )
          Sleep(1u);
      }
      else if ( (options & 0x20) != 0 )
      {
        WaitForSingleObject(hEventWait, 0xFFFFFFFF);
      }
    }
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( !Windows::Internal::ComTaskPool::s_hEventCache )
    {
      Windows::Internal::ComTaskPool::s_hEventCache = hEventWait;
      hEventWait = 0LL;
    }
    ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( hEventWait )
      CloseHandle(hEventWait);
  }
  if ( ptr )
  {
    Release = ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(ptr);
    else
      Release(ptr);
  }
  return (unsigned int)Error;
}
