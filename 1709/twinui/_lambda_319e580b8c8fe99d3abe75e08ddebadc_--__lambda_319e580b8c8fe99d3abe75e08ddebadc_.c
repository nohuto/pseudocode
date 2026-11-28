/*
 * XREFs of _lambda_319e580b8c8fe99d3abe75e08ddebadc_::__lambda_319e580b8c8fe99d3abe75e08ddebadc_ @ 0x18035FEF0
 * Callers:
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IFileRemovedEventArgs_CInvoker_Windows::Storage::Pickers::Provider::IFileOpenPickerUI_____ptr64_Windows::Storage::Pickers::Provider::IFileRemovedEventArgs_____ptr64_CPickerBasketBase_Windows::Storage::Pickers::Provider::IFileOpenPickerUI_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileOpenPickerUI_____ptr64_Windows::Storage::Pickers::Provider::FileRemovedEventArgs_____ptr64__CFileRemovedEventArgs__Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileOpenPickerUI_____ptr64_Windows::Storage::Pickers::Provider::FileRemovedEventArgs_____ptr64______::_1_::dtor$2 @ 0x1803467D1 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--IFileRemo_ea_1803467D1.c)
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62____::_1_::dtor$0 @ 0x1803595DD (_STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ICurrentLocationReques.c)
 *     _STAThreadPool::QueueEventInvocation_IInspectable_CInvoker_Windows::Storage::Pickers::Provider::IFileOpenPickerUIInternal_____ptr64_IInspectable_____ptr64_CFileOpenPickerUIInternal_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal_____ptr64_IInspectable_____ptr64______::_1_::dtor$2 @ 0x1803596EB (_STAThreadPool--QueueEventInvocation_IInspectable_CInvoker_Windows--Storage--Picker_ea_1803596EB.c)
 *     _CFileOpenPickerUIInternal::OnCurrentLocationRequested_::_1_::dtor$4 @ 0x18035C26C (_CFileOpenPickerUIInternal--OnCurrentLocationRequested_--_1_--dtor$4.c)
 *     _CFileOpenPickerUIInternal::OnCurrentLocationRequested_::_1_::dtor$5 @ 0x18035C278 (_CFileOpenPickerUIInternal--OnCurrentLocationRequested_--_1_--dtor$5.c)
 *     _STAThreadPool::QueueEventInvocation_IInspectable_CInvoker_Windows::Storage::Pickers::Provider::IFileSavePickerUI_____ptr64_IInspectable_____ptr64_CFileSavePickerUIBase_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileSavePickerUI_____ptr64_IInspectable_____ptr64______::_1_::dtor$2 @ 0x18035EDCF (_STAThreadPool--QueueEventInvocation_IInspectable_CInvoker_Windows--Storage--Picker_ea_18035EDCF.c)
 *     _STAThreadPool::QueueEventInvocation_IInspectable_CInvoker_Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal_____ptr64_IInspectable_____ptr64_CFileSavePickerUIInternal_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileSavePickerUIInternal_____ptr64_IInspectable_____ptr64______::_1_::dtor$2 @ 0x18035EEC3 (_STAThreadPool--QueueEventInvocation_IInspectable_CInvoker_Windows--Storage--Picker_ea_18035EEC3.c)
 *     _STAThreadPool::QueueEventInvocation_IInspectable_CInvoker_Windows::Storage::Provider::ICachedFileUpdaterUI_____ptr64_IInspectable_____ptr64_CCachedFileUpdaterUI_Windows::Foundation::ITypedEventHandler_Windows::Storage::Provider::CachedFileUpdaterUI_____ptr64_IInspectable_____ptr64______::_1_::dtor$2 @ 0x18036296B (_STAThreadPool--QueueEventInvocation_IInspectable_CInvoker_Windows--Storage--Provid_ea_18036296B.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_319e580b8c8fe99d3abe75e08ddebadc_::__lambda_319e580b8c8fe99d3abe75e08ddebadc_(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = a1[3];
  if ( v2 )
  {
    a1[3] = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v4 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
