/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490___::Run @ 0x18030CCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180110504 (--$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WR.c)
 *     ??R?$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSavePickerUIBase@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@5@@@QEBAXPEAUIInspectable@@@Z @ 0x18030BC38 (--R-$CInvoker@PEAUIFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@VCFileSa.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490___::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  CMarshaledInterface *v2; // rcx
  void *v3; // rcx
  void *v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v5 = 0LL;
  v2 = (CMarshaledInterface *)(a1 + 40);
  if ( !*(_QWORD *)(v1 + 24) || (int)CMarshaledInterface::Unmarshal<IInspectable>(v2, &v5) >= 0 )
    CInvoker<Windows::Storage::Pickers::Provider::IFileSavePickerUI *,IInspectable *,CFileSavePickerUIBase,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>>::operator()(
      v1,
      (__int64)v5);
  v3 = *(void **)(v1 + 32);
  if ( v3 )
    SetEvent(v3);
  return Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v5);
}
