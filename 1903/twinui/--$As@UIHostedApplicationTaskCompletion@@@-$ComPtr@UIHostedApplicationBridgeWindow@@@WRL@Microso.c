/*
 * XREFs of ??$As@UIHostedApplicationTaskCompletion@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationTaskCompletion@@@WRL@Microsoft@@@Details@12@@Z @ 0x180310E1C
 * Callers:
 *     ?RemoveTaskCompletionCategory@CAppInstanceView@@UEAAJXZ @ 0x18031B3F0 (-RemoveTaskCompletionCategory@CAppInstanceView@@UEAAJXZ.c)
 *     ?RestoreTaskCompletionCategory@CAppInstanceView@@UEAAJXZ @ 0x18031B660 (-RestoreTaskCompletionCategory@CAppInstanceView@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IHostedApplicationTaskCompletion>(
        Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationTaskCompletion> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p.ptr_);
  return ((__int64 (__fastcall *)(IHostedApplicationBridgeWindow *, GUID *, Microsoft::WRL::ComPtr<IHostedApplicationTaskCompletion> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a,
           p.ptr_);
}
