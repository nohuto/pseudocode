/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_1bc1b6ee29db301af8469cb6a67cbf41___ @ 0x1802DC214
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802E2130 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_1bc1b6ee29db301af8469cb6a67cbf41___(
        Windows::Internal::TaskApartment lambda,
        NotesManager::MoveIntoPenWorkspace::__l37::<lambda_1bc1b6ee29db301af8469cb6a67cbf41> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rax
  NotesManager::MoveIntoPenWorkspace::__l37::<lambda_1bc1b6ee29db301af8469cb6a67cbf41> *v4; // rdi
  NotesManager::MoveIntoPenWorkspace::__l37::<lambda_1bc1b6ee29db301af8469cb6a67cbf41> *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx

  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v4 = 0LL;
  v5 = (NotesManager::MoveIntoPenWorkspace::__l37::<lambda_1bc1b6ee29db301af8469cb6a67cbf41> *)v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v3);
    v4 = v5;
    v5[2].pAppName = apartment->pAppName;
    v5->pAppName = (const wchar_t *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1bc1b6ee29db301af8469cb6a67cbf41___::_vftable_;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*((void (__fastcall **)(NotesManager::MoveIntoPenWorkspace::__l37::<lambda_1bc1b6ee29db301af8469cb6a67cbf41> *))v4->pAppName
     + 2))(v4);
  return v7;
}
