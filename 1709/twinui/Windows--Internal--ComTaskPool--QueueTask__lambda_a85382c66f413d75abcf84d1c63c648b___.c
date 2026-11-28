/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_a85382c66f413d75abcf84d1c63c648b___ @ 0x1803152E8
 * Callers:
 *     ?WorkAreaChanged@NotesManager@@EEAAJKPEBUtagRECT@@@Z @ 0x18032F170 (-WorkAreaChanged@NotesManager@@EEAAJKPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a85382c66f413d75abcf84d1c63c648b_____lambda_a85382c66f413d75abcf84d1c63c648b___ @ 0x180314BA8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a85382c66f413.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_a85382c66f413d75abcf84d1c63c648b___(
        Windows::Internal::TaskApartment lambda,
        Windows::Internal::TaskOptions apartment,
        unsigned int options,
        NotesManager::WorkAreaChanged::__l8::<lambda_a85382c66f413d75abcf84d1c63c648b> *dwCallingContext)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a85382c66f413d75abcf84d1c63c648b> > > *v4; // rax
  Windows::Internal::IComPoolTask *pTask; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a85382c66f413d75abcf84d1c63c648b> > *ptr; // rcx
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_a85382c66f413d75abcf84d1c63c648b> > > result; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v10; // [rsp+38h] [rbp-20h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]

  v11 = -2LL;
  v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a85382c66f413d75abcf84d1c63c648b_____lambda_a85382c66f413d75abcf84d1c63c648b___(
         &result,
         dwCallingContext);
  pTask = v4->ptr_;
  v10.ptr_ = v4->ptr_;
  v4->ptr_ = 0LL;
  ptr = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v7 = Windows::Internal::ComTaskPool::RunTask(
         Calling,
         TraceLogging,
         0,
         0,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  return v7;
}
