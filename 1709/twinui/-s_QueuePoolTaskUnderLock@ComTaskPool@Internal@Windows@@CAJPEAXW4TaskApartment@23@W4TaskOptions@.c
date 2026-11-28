/*
 * XREFs of ?s_QueuePoolTaskUnderLock@ComTaskPool@Internal@Windows@@CAJPEAXW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@PEAVTaskList@123@PEAPEAVCThread@123@@Z @ 0x18003C5D0
 * Callers:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18003A2C0 (-OnApplicationViewChanged@BroadcastDVRComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18003CB88 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180048520 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 * Callees:
 *     ?StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ @ 0x18004089C (-StartThreadWithFallback@CThread@ComTaskPool@Internal@Windows@@QEAAJXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x180097480 (--0TaskData@ComTaskPool@Internal@Windows@@QEAA@W4TaskApartment@23@W4TaskOptions@23@KPEAUIComPool.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z @ 0x18015F714 (-PushBack@TaskList@ComTaskPool@Internal@Windows@@QEAAJ$$QEAUTaskData@234@@Z.c)
 *     ?CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x1801640A0 (-CheckForDeadlock@CThread@ComTaskPool@Internal@Windows@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::s_QueuePoolTaskUnderLock(
        HMODULE hEventWait,
        Windows::Internal::TaskApartment apartment,
        Windows::Internal::TaskOptions options,
        unsigned int dwCallingContext,
        Windows::Internal::IComPoolTask *pTask,
        Windows::Internal::ComTaskPool::TaskList *pCancelledTasks,
        Windows::Internal::ComTaskPool::CThread **ppThreadToWaitFor)
{
  char v10; // r12
  int started; // r13d
  Windows::Internal::ComTaskPool::CThread *i; // rbx
  bool v13; // di
  char v14; // r15
  DWORD TickCount; // ecx
  Windows::Internal::ComTaskPool::CThread *v16; // rbx
  Windows::Internal::ComTaskPool::CThread **p_pNext; // r14
  unsigned __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r11
  Windows::Internal::IComPoolTask *ptr; // rcx
  DWORD dwThreadId; // edi
  HMODULE *v24; // rbx
  _DWORD *v25; // rax
  _DWORD *v26; // rdi
  Windows::Internal::TaskApartment v27; // r15d
  HMODULE v28; // rcx
  DWORD v29; // edi
  HMODULE Event; // rax
  HMODULE v31; // rax
  HANDLE Thread; // rdi
  Windows::Internal::ComTaskPool::CThread *v33; // rax
  Windows::Internal::IComPoolTask *v34; // rdi
  _DWORD *v35; // rax
  Windows::Internal::ComTaskPool::TaskData *v36; // rcx
  Windows::Internal::ComTaskPool::TaskData *pFront; // rcx
  Windows::Internal::ComTaskPool::TaskData *pBack; // rax
  Windows::Internal::ComTaskPool::TaskData *v39; // rax
  Windows::Internal::ComTaskPool::TaskData *v40; // rax
  bool v41; // [rsp+30h] [rbp-C8h]
  DWORD v42; // [rsp+34h] [rbp-C4h]
  HMODULE *spThread; // [rsp+38h] [rbp-C0h]
  __int32 v44; // [rsp+40h] [rbp-B8h]
  DWORD ThreadId[4]; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+58h] [rbp-A0h]
  Windows::Internal::ComTaskPool::TaskData v47; // [rsp+60h] [rbp-98h] BYREF
  Windows::Internal::ComTaskPool::TaskData v48; // [rsp+80h] [rbp-78h] BYREF
  char v49; // [rsp+B0h] [rbp-48h] BYREF

  v46 = -2LL;
  v10 = 0;
  *ppThreadToWaitFor = 0LL;
  started = 0;
  v44 = options & 2;
  if ( (options & 2) != 0 )
  {
    for ( i = Windows::Internal::ComTaskPool::s_pThreadList; i; i = i->_pNext )
    {
      if ( i->_task.dwCallingContext == dwCallingContext
        && i->_task.spTask.ptr_
        && (apartment == i->_apartment || apartment == Any)
        && (((unsigned __int8)options ^ LOBYTE(i->_options)) & 9) == 0
        && (i->_task.options & 2) != 0 )
      {
        if ( (options & 0x100) != 0 )
        {
          pFront = i->_taskList._pFront;
          if ( pFront )
          {
            i->_taskList._pFront = pFront->pNext;
            pFront->pNext = 0LL;
            if ( i->_taskList._pBack == pFront )
              i->_taskList._pBack = 0LL;
            while ( 1 )
            {
              pBack = pCancelledTasks->_pBack;
              if ( pBack )
                pBack->pNext = pFront;
              else
                pCancelledTasks->_pFront = pFront;
              pCancelledTasks->_pBack = pFront;
              pFront = i->_taskList._pFront;
              if ( !pFront )
                break;
              i->_taskList._pFront = pFront->pNext;
              pFront->pNext = 0LL;
              if ( i->_taskList._pBack == pFront )
                i->_taskList._pBack = 0LL;
            }
          }
        }
        v34 = pTask;
        if ( pTask )
          pTask->AddRef(pTask);
        v35 = operator new(0x20uLL, &std::nothrow);
        if ( v35 )
        {
          *v35 = apartment;
          v35[1] = options;
          v35[2] = dwCallingContext;
          *((_QWORD *)v35 + 2) = 0LL;
          if ( v35 + 4 != (_DWORD *)&v49 )
          {
            *((_QWORD *)v35 + 2) = pTask;
            v34 = 0LL;
          }
          *((_QWORD *)v35 + 3) = 0LL;
          v36 = i->_taskList._pBack;
          if ( v36 )
            v36->pNext = (Windows::Internal::ComTaskPool::TaskData *)v35;
          else
            i->_taskList._pFront = (Windows::Internal::ComTaskPool::TaskData *)v35;
          i->_taskList._pBack = (Windows::Internal::ComTaskPool::TaskData *)v35;
        }
        else
        {
          started = -2147024882;
        }
        if ( v34 )
          v34->Release(v34);
        if ( started >= 0 && i->_hrInitialize < 0 )
        {
          *ppThreadToWaitFor = i;
          i->AddRef(i);
        }
        return (unsigned int)started;
      }
    }
  }
  v41 = (options & 0x13) == 0 && !hEventWait;
  v13 = (options & 4) != 0;
  v14 = options & 1;
  TickCount = GetTickCount();
  v42 = TickCount;
  v16 = 0LL;
  if ( (options & 0x200) != 0 )
    v10 = 1;
  p_pNext = &Windows::Internal::ComTaskPool::s_pThreadList;
  if ( !Windows::Internal::ComTaskPool::s_pThreadList )
  {
LABEL_17:
    if ( *p_pNext )
    {
      if ( Windows::Internal::ComTaskPool::s_dwThreadIdReuse == v16->_dwThreadId )
        Windows::Internal::ComTaskPool::s_dwThreadIdReuse = 0;
      if ( pTask )
        pTask->AddRef(pTask);
      v16->_task.apartment = apartment;
      v16->_task.options = options;
      v16->_task.dwCallingContext = dwCallingContext;
      ptr = v16->_task.spTask.ptr_;
      if ( ptr )
        ptr->Release(ptr);
      v16->_task.spTask.ptr_ = pTask;
      v16->_dwTaskStartTickCount = v42;
      v16->_hEventWait = hEventWait;
      v16->_fPotentiallyDeadlocked = 0;
      dwThreadId = v16->_dwThreadId;
      if ( GetCurrentThreadId() != dwThreadId && dwThreadId )
      {
        if ( v16->_fUseThreadRefEvent )
          SetEvent(v16->_hThreadUpdate);
        else
          PostThreadMessageW(dwThreadId, 0, 0LL, 0LL);
      }
      return (unsigned int)started;
    }
    v24 = 0LL;
    spThread = 0LL;
    v25 = operator new(0xA8uLL, &std::nothrow);
    v26 = v25;
    if ( v25 )
    {
      v25[3] = 1;
      *(_QWORD *)v25 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
      *(_QWORD *)v26 = Windows::Internal::ComTaskPool::CThread::`vftable';
      *((_QWORD *)v26 + 2) = 0LL;
      *((_QWORD *)v26 + 3) = 0LL;
      *((_QWORD *)v26 + 4) = 0LL;
      *((_QWORD *)v26 + 5) = 0LL;
      v26[12] = -2147467259;
      *((_QWORD *)v26 + 7) = 0LL;
      *((_QWORD *)v26 + 8) = 0LL;
      *((_QWORD *)v26 + 9) = 0LL;
      v27 = apartment;
      v26[20] = apartment;
      v26[21] = options & 9;
      *((_QWORD *)v26 + 11) = 0LL;
      *((_BYTE *)v26 + 96) = 1;
      *((_QWORD *)v26 + 13) = 0LL;
      *((_QWORD *)v26 + 14) = 0LL;
      *((_BYTE *)v26 + 120) = 0;
      *((_QWORD *)v26 + 16) = 1LL;
      v26[34] = 0;
      *((_QWORD *)v26 + 18) = 0LL;
      *((_QWORD *)v26 + 19) = 0LL;
      v24 = (HMODULE *)v26;
      spThread = (HMODULE *)v26;
    }
    else
    {
      v27 = apartment;
    }
    if ( !v24 )
    {
      started = -2147024882;
      goto LABEL_56;
    }
    if ( pTask )
      pTask->AddRef(pTask);
    *((_DWORD *)v24 + 32) = v27;
    *((_DWORD *)v24 + 33) = options;
    *((_DWORD *)v24 + 34) = dwCallingContext;
    v28 = v24[18];
    if ( v28 )
      (*(void (__fastcall **)(HMODULE))(*(_QWORD *)v28 + 16LL))(v28);
    v24[18] = (HMODULE)pTask;
    *((_DWORD *)v24 + 40) = v42;
    v24[5] = hEventWait;
    *((_BYTE *)v24 + 97) = 0;
    v29 = *((_DWORD *)v24 + 22);
    if ( GetCurrentThreadId() != v29 && v29 )
    {
      if ( *((_BYTE *)v24 + 120) )
        SetEvent(v24[14]);
      else
        PostThreadMessageW(v29, 0, 0LL, 0LL);
    }
    if ( v10 && !v44 )
    {
      started = Windows::Internal::ComTaskPool::CThread::StartThreadWithFallback((Windows::Internal::ComTaskPool::CThread *)v24);
LABEL_54:
      if ( started >= 0 )
      {
        v33 = (Windows::Internal::ComTaskPool::CThread *)v24;
        v24 = 0LL;
        *p_pNext = v33;
      }
      goto LABEL_56;
    }
    Event = (HMODULE)CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    v24[14] = Event;
    if ( !Event )
    {
      started = ResultFromKnownLastError();
      if ( started < 0 )
        goto LABEL_125;
      started = 0;
    }
    if ( GetModuleHandleExW(4u, (LPCWSTR)Windows::Internal::ComTaskPool::CThread::s_ThreadProc, v24 + 9) )
      goto LABEL_49;
    started = ResultFromKnownLastError();
LABEL_125:
    if ( started < 0 )
      goto LABEL_56;
    started = 0;
LABEL_49:
    v31 = (HMODULE)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    v24[7] = v31;
    if ( !v31 )
    {
      started = ResultFromKnownLastError();
      if ( started < 0 )
        goto LABEL_52;
      started = 0;
    }
    _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
    v24 = spThread;
    (*((void (__fastcall **)(HMODULE *))*spThread + 1))(spThread);
    Thread = CreateThread(0LL, 0LL, Windows::Internal::ComTaskPool::CThread::s_ThreadProc, spThread, 0, ThreadId);
    if ( Thread || (started = ResultFromKnownLastError(), started >= 0) )
    {
      CloseHandle(Thread);
    }
    else
    {
      (*((void (__fastcall **)(HMODULE *))*spThread + 2))(spThread);
      FreeLibrary(spThread[9]);
      spThread[9] = 0LL;
      _InterlockedDecrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_cThreadsStarting);
      v24 = spThread;
    }
LABEL_52:
    if ( started >= 0 )
    {
      *ppThreadToWaitFor = (Windows::Internal::ComTaskPool::CThread *)v24;
      (*((void (__fastcall **)(HMODULE *))*v24 + 1))(v24);
      goto LABEL_54;
    }
LABEL_56:
    if ( v24 )
      (*((void (__fastcall **)(HMODULE *))*v24 + 2))(v24);
    return (unsigned int)started;
  }
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  while ( 1 )
  {
    v16 = *p_pNext;
    if ( apartment != (*p_pNext)->_apartment && apartment != Any
      || (((unsigned __int8)options ^ LOBYTE(v16->_options)) & 9) != 0
      || v16->_hrInitialize < 0 )
    {
      goto LABEL_30;
    }
    if ( !v16->_task.spTask.ptr_ && !v16->_fExecuting )
    {
      if ( v16->_cThreadRefs <= 1 )
        goto LABEL_17;
      if ( v16->_task.dwCallingContext == dwCallingContext )
      {
        if ( v14 && (v16->_task.options & 1) != 0 )
          goto LABEL_17;
        if ( v13 && (v16->_task.options & 4) != 0 && ++v20 == 30 )
          goto LABEL_17;
      }
      goto LABEL_30;
    }
    v10 = 1;
    if ( v16->_task.dwCallingContext != dwCallingContext )
      goto LABEL_30;
    if ( Windows::Internal::ComTaskPool::s_fCanReuseThreads )
      break;
LABEL_65:
    if ( v41 )
    {
      if ( TickCount - v16->_dwTaskStartTickCount < 0xBB8 )
        ++v18;
      if ( (unsigned __int64)++v19 >= 0x64 || v18 >= 8 )
      {
        Windows::Internal::ComTaskPool::TaskData::TaskData(&v48, apartment, options, dwCallingContext, pTask);
        started = Windows::Internal::ComTaskPool::TaskList::PushBack(
                    &Windows::Internal::ComTaskPool::s_taskFloodingList,
                    v40);
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v48.spTask);
        return (unsigned int)started;
      }
    }
LABEL_30:
    p_pNext = &v16->_pNext;
    if ( !v16->_pNext )
      goto LABEL_17;
  }
  if ( Windows::Internal::ComTaskPool::s_dwThreadIdReuse != v16->_dwThreadId )
  {
LABEL_64:
    TickCount = v42;
    goto LABEL_65;
  }
  Windows::Internal::ComTaskPool::s_dwThreadIdReuse = 0;
  if ( v16->_taskList._pFront || hEventWait || v16->_cThreadRefs > 1 )
  {
    v13 = (options & 4) != 0;
    goto LABEL_64;
  }
  Windows::Internal::ComTaskPool::TaskData::TaskData(&v47, apartment, options, dwCallingContext, pTask);
  started = Windows::Internal::ComTaskPool::TaskList::PushBack(&v16->_taskList, v39);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v47.spTask);
  if ( started >= 0 )
    Windows::Internal::ComTaskPool::CThread::CheckForDeadlock(v16);
  return (unsigned int)started;
}
