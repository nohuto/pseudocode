/*
 * XREFs of ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x1800331F0
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180030850 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChanged@BroadcastDVRComponent@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180031B10 (-ApplicationChanged@BroadcastDVRComponent@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PE.c)
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x18009E164 (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 * Callees:
 *     ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x180023FC0 (-s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x180032EDC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ @ 0x18009607C (-PopFront@TaskList@ComTaskPool@Internal@Windows@@QEAAPEAUTaskData@234@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::s_QueuePoolTask(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        void *a4)
{
  HMODULE *v8; // rbx
  HMODULE Event; // rax
  int Error; // edi
  struct Windows::Internal::ComTaskPool::TaskData *v11; // rcx
  Windows::Internal::ComTaskPool::TaskData *v13; // rax
  HANDLE hHandle; // [rsp+40h] [rbp-30h] BYREF
  HMODULE *v15[2]; // [rsp+48h] [rbp-28h] BYREF
  Windows::Internal::ComTaskPool::TaskData *v16[2]; // [rsp+58h] [rbp-18h] BYREF
  DWORD dwindex; // [rsp+A8h] [rbp+38h] BYREF

  v15[1] = (HMODULE *)-2LL;
  hHandle = 0LL;
  v8 = 0LL;
  v15[0] = 0LL;
  *(_OWORD *)v16 = 0LL;
  AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  if ( (a2 & 0x60) == 0 )
    goto LABEL_2;
  Event = (HMODULE)Windows::Internal::ComTaskPool::s_hEventCache;
  if ( Windows::Internal::ComTaskPool::s_hEventCache )
  {
    hHandle = Windows::Internal::ComTaskPool::s_hEventCache;
    Windows::Internal::ComTaskPool::s_hEventCache = 0LL;
    goto LABEL_3;
  }
  Event = (HMODULE)CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  hHandle = Event;
  if ( Event )
    goto LABEL_3;
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
LABEL_2:
    Event = (HMODULE)hHandle;
LABEL_3:
    Error = Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(Event, a1, a2, a3, a4, v16, v15);
    v8 = v15[0];
  }
  ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
  v11 = v16[0];
  if ( v16[0] )
  {
    v16[0] = *((Windows::Internal::ComTaskPool::TaskData **)v16[0] + 3);
    *((_QWORD *)v11 + 3) = 0LL;
    v13 = v16[1];
    if ( v16[1] == v11 )
      v13 = 0LL;
    for ( v16[1] = v13;
          v11;
          v11 = Windows::Internal::ComTaskPool::TaskList::PopFront((Windows::Internal::ComTaskPool::TaskList *)v16) )
    {
      Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(v11);
    }
  }
  if ( Error >= 0 && v8 )
  {
    Error = 0;
    if ( WaitForSingleObject(v8[7], 0xFFFFFFFF) == -1 )
      Error = ResultFromKnownLastError();
    if ( (*((_BYTE *)v8 + 132) & 2) == 0 )
    {
      CloseHandle(v8[7]);
      v8[7] = 0LL;
    }
    if ( Error >= 0 )
      Error = *((_DWORD *)v8 + 13);
  }
  if ( hHandle )
  {
    if ( Error >= 0 )
    {
      if ( (a2 & 0x40) != 0 )
      {
        while ( CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &hHandle, &dwindex) < 0 && WaitForSingleObject(hHandle, 0) )
          Sleep(1u);
      }
      else if ( (a2 & 0x20) != 0 )
      {
        WaitForSingleObject(hHandle, 0xFFFFFFFF);
      }
    }
    AcquireSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( !Windows::Internal::ComTaskPool::s_hEventCache )
    {
      Windows::Internal::ComTaskPool::s_hEventCache = hHandle;
      hHandle = 0LL;
    }
    ReleaseSRWLockExclusive(&Windows::Internal::ComTaskPool::s_rwLock);
    if ( hHandle )
      CloseHandle(hHandle);
  }
  if ( v8 )
    (*((void (__fastcall **)(HMODULE *))*v8 + 2))(v8);
  return (unsigned int)Error;
}
