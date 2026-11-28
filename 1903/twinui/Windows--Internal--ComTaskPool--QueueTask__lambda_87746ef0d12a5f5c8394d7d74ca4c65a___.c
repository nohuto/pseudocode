/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_87746ef0d12a5f5c8394d7d74ca4c65a___ @ 0x180186CD0
 * Callers:
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x1800570A0 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_87746ef0d12a5f5c8394d7d74ca4c65a___(
        Windows::Internal::TaskApartment lambda,
        IsGameManager::ReloadKnownGameList::__l11::<lambda_87746ef0d12a5f5c8394d7d74ca4c65a> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rax
  IsGameManager::ReloadKnownGameList::__l11::<lambda_87746ef0d12a5f5c8394d7d74ca4c65a> *v4; // rdi
  IsGameManager::ReloadKnownGameList::__l11::<lambda_87746ef0d12a5f5c8394d7d74ca4c65a> *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx

  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v4 = 0LL;
  v5 = (IsGameManager::ReloadKnownGameList::__l11::<lambda_87746ef0d12a5f5c8394d7d74ca4c65a> *)v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v3);
    v5[2].spThis.ptr_ = 0LL;
    if ( &v5[2] != apartment )
    {
      v5[2].spThis.ptr_ = apartment->spThis.ptr_;
      apartment->spThis.ptr_ = 0LL;
    }
    v4 = v5;
    v5->spThis.ptr_ = (IsGameManager *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_87746ef0d12a5f5c8394d7d74ca4c65a___::_vftable_;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    ((void (__fastcall *)(IsGameManager::ReloadKnownGameList::__l11::<lambda_87746ef0d12a5f5c8394d7d74ca4c65a> *))v4->spThis.ptr_->_spGameConfigStore._Myptr)(v4);
  return v7;
}
