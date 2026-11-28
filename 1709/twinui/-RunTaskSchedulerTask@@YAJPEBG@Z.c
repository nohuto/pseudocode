/*
 * XREFs of ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x1804BAB58
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x1804BAC14 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ConnectToTaskScheduler @ 0x1804BAD70 (ConnectToTaskScheduler.c)
 *     GetTaskSchedulerTask @ 0x1804BAE50 (GetTaskSchedulerTask.c)
 */

__int64 __fastcall RunTaskSchedulerTask(IRegisteredTask *pszTaskAbsolutePath)
{
  int TaskSchedulerTask; // ebx
  const wchar_t *v2; // rdx
  IRegisteredTask *ptr; // rbx
  tagVARIANT v5; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IRegisteredTask> spTask; // [rsp+50h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> spTaskService; // [rsp+58h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IRunningTask> spRunningTask; // [rsp+60h] [rbp+20h] BYREF

  spTask.ptr_ = pszTaskAbsolutePath;
  spTaskService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&spTaskService);
  TaskSchedulerTask = ConnectToTaskScheduler(&spTaskService.ptr_);
  if ( TaskSchedulerTask >= 0 )
  {
    spTask.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTask);
    TaskSchedulerTask = GetTaskSchedulerTask(spTaskService.ptr_, v2, &spTask.ptr_);
    if ( TaskSchedulerTask >= 0 )
    {
      spRunningTask.ptr_ = 0LL;
      ptr = spTask.ptr_;
      v5 = c_varEmpty;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRunningTask);
      TaskSchedulerTask = ((__int64 (__fastcall *)(IRegisteredTask *, tagVARIANT *, Microsoft::WRL::ComPtr<IRunningTask> *))ptr->Run)(
                            ptr,
                            &v5,
                            &spRunningTask);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRunningTask);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTask);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&spTaskService);
  return (unsigned int)TaskSchedulerTask;
}
