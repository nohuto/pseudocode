/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::PlayTo::PlayToSource_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Media::PlayTo::PlayToSource_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::PlayTo::PlayToSource_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Media::PlayTo::PlayToSource_____ptr64____::_2_::FTMEventDelegate_ @ 0x1803C5ED4
 * Callers:
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1803C627C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease @ 0x1800F87F0 (Microsoft--WRL--ComPtr__WaitForCompletion_Windows--Foundation--IAsyncOperationCompl_ea_1800F87F0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::PlayTo::PlayToSource_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Media::PlayTo::PlayToSource_____ptr64____::_2_::FTMEventDelegate::FTMEventDelegate @ 0x1803C68E0 (_WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Media--PlayTo--.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::PlayTo::PlayToSource_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Media::PlayTo::PlayToSource_____ptr64____::_2_::FTMEventDelegate__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::PlayTo::PlayToSource_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Media::PlayTo::PlayToSource_____ptr64____::_2_::FTMEventDelegate_(
        WaitForCompletion::__l2::FTMEventDelegate **result)
{
  void *v2; // rax
  signed int v3; // ebx
  WaitForCompletion::__l2::FTMEventDelegate *ptr; // rdi
  HANDLE Event; // rax
  signed int LastError; // eax
  Microsoft::WRL::ComPtr<`WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::PlayTo::PlayToSource *>,Windows::Foundation::IAsyncOperation<Windows::Media::PlayTo::PlayToSource *> >'::`2'::FTMEventDelegate> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v2 = operator new(0x48uLL, &std::nothrow);
  if ( v2 )
  {
    object.ptr_ = (WaitForCompletion::__l2::FTMEventDelegate *)WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Media::PlayTo::PlayToSource_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Media::PlayTo::PlayToSource_____ptr64____::_2_::FTMEventDelegate::FTMEventDelegate(v2);
    ptr = object.ptr_;
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    ptr->_hEventCompleted = Event;
    if ( Event )
    {
      v3 = 0;
    }
    else
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v3 >= 0 )
    {
      ptr->AddRef(ptr);
      v3 = 0;
      *result = ptr;
    }
    Microsoft::WRL::ComPtr__WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_2_::FTMEventDelegate_::InternalRelease((__int64 *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
