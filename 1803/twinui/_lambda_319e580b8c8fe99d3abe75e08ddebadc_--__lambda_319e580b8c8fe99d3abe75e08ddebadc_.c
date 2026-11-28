/*
 * XREFs of _lambda_319e580b8c8fe99d3abe75e08ddebadc_::__lambda_319e580b8c8fe99d3abe75e08ddebadc_ @ 0x1802A4428
 * Callers:
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IFileRemovedEventArgs_CInvoker_Windows::Storage::Pickers::Provider::IFileOpenPickerUI_____ptr64_Windows::Storage::Pickers::Provider::IFileRemovedEventArgs_____ptr64_CPickerBasketBase_Windows::Storage::Pickers::Provider::IFileOpenPickerUI_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileOpenPickerUI_____ptr64_Windows::Storage::Pickers::Provider::FileRemovedEventArgs_____ptr64__CFileRemovedEventArgs__Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileOpenPickerUI_____ptr64_Windows::Storage::Pickers::Provider::FileRemovedEventArgs_____ptr64______::_1_::dtor$2 @ 0x18028B224 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--IFileRemo_ea_18028B224.c)
 *     _STAThreadPool::QueueEventInvocation_CFileOpenPickerUIInternal_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileOpenPickerUIInternal_____ptr64_IInspectable_____ptr64__IInspectable__::_1_::dtor$4 @ 0x18029D9DB (_STAThreadPool--QueueEventInvocation_CFileOpenPickerUIInternal_Windows--Foundation-_ea_18029D9DB.c)
 *     _STAThreadPool::QueueEventInvocation_CFileSavePickerUIBase_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileSavePickerUI_____ptr64_IInspectable_____ptr64__IInspectable__::_1_::dtor$4 @ 0x1802A357F (_STAThreadPool--QueueEventInvocation_CFileSavePickerUIBase_Windows--Foundation--ITy_ea_1802A357F.c)
 *     _STAThreadPool::QueueEventInvocation_CFileSavePickerUIInternal_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileSavePickerUIInternal_____ptr64_IInspectable_____ptr64__IInspectable__::_1_::dtor$4 @ 0x1802A3633 (_STAThreadPool--QueueEventInvocation_CFileSavePickerUIInternal_Windows--Foundation-_ea_1802A3633.c)
 *     _STAThreadPool::QueueEventInvocation_CCachedFileUpdaterUI_Windows::Foundation::ITypedEventHandler_Windows::Storage::Provider::CachedFileUpdaterUI_____ptr64_IInspectable_____ptr64__IInspectable__::_1_::dtor$3 @ 0x1802A6DB3 (_STAThreadPool--QueueEventInvocation_CCachedFileUpdaterUI_Windows--Foundation--ITyp_ea_1802A6DB3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_319e580b8c8fe99d3abe75e08ddebadc_::__lambda_319e580b8c8fe99d3abe75e08ddebadc_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 3);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
}
