/*
 * XREFs of ?OnLocationReset@CFileSavePickerUIInternal@@UEAAJXZ @ 0x18032C940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_319e580b8c8fe99d3abe75e08ddebadc_::_lambda_319e580b8c8fe99d3abe75e08ddebadc_ @ 0x180311C00 (_lambda_319e580b8c8fe99d3abe75e08ddebadc_--_lambda_319e580b8c8fe99d3abe75e08ddebadc_.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0a2d047b332e6101fd54da92b14d0a67___ @ 0x18032B05C (Windows--Internal--ComTaskPool--QueueTask__lambda_0a2d047b332e6101fd54da92b14d0a67___.c)
 *     ??0?$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIInternal@@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEAA@PEAVCFileSavePickerUIInternal@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x18032B6A0 (--0-$CInvoker@PEAUIFileSavePickerUIInternal@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@.c)
 */

__int64 __fastcall CFileSavePickerUIInternal::OnLocationReset(
        CFileSavePickerUIInternal *this,
        __int64 a2,
        unsigned int a3)
{
  STAThreadPool::QueueEventInvocation::__l5::<lambda_0a2d047b332e6101fd54da92b14d0a67> *v3; // rax
  Windows::Internal::TaskApartment v4; // ecx
  unsigned int v5; // ebx
  CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *> > v7; // [rsp+20h] [rbp-40h] BYREF
  CInvoker<Windows::Storage::Provider::ICachedFileUpdaterUI *,IInspectable *,CCachedFileUpdaterUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *> > v8; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v9; // [rsp+50h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v10; // [rsp+70h] [rbp+10h] BYREF
  CCachedFileUpdaterUI *v11; // [rsp+78h] [rbp+18h] BYREF

  CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>::CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUIInternal *,IInspectable *,CFileSavePickerUIInternal,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>>(
    &v7,
    (CFileSavePickerUIInternal *)((char *)this - 24),
    (Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUIInternal *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *__ptr32)a3);
  v11 = 0LL;
  v10.ptr_ = 0LL;
  lambda_319e580b8c8fe99d3abe75e08ddebadc_::_lambda_319e580b8c8fe99d3abe75e08ddebadc_(
    (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v8,
    &v7._smuggledSender.m_marshaled,
    (CMarshaledInterface::CMarshalStream **)&v10,
    &v11);
  v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_0a2d047b332e6101fd54da92b14d0a67___(v4, v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v7);
  return v5;
}
