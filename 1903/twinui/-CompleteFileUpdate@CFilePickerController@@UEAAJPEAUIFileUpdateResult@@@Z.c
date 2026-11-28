/*
 * XREFs of ?CompleteFileUpdate@CFilePickerController@@UEAAJPEAUIFileUpdateResult@@@Z @ 0x180344F30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18006CD4C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePickerController::CompleteFileUpdate(CFilePickerController *this, IFileUpdateResult *pResult)
{
  const _GUID *v4; // rdx
  int v5; // ecx
  __int64 result; // rax
  unsigned int dwStatus; // [rsp+30h] [rbp+8h] BYREF

  this->_fRequestUserInputAlreadyProcessed = 1;
  if ( pResult->GetFileUpdateStatus(pResult, &dwStatus) >= 0 && dwStatus != 1 )
    this->_fCachedFileUpdaterFailure = 1;
  if ( this->_spocFileUpdateResults.ptr_
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spocFileUpdateResults),
        result = CEnumerableObjectCollection::CreateInstance(v5, v4, (void **)&this->_spocFileUpdateResults.ptr_),
        (int)result >= 0) )
  {
    result = ((__int64 (__fastcall *)(IObjectCollection *, IFileUpdateResult *))this->_spocFileUpdateResults.ptr_->AddObject)(
               this->_spocFileUpdateResults.ptr_,
               pResult);
    if ( (int)result >= 0 )
    {
      ++this->m_indexOfCurrentUpdateFile;
      return ((__int64 (__fastcall *)(Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CPickerController> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost> >,CPickerController> > *))this->v_OnCommit)(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CPickerController> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost> >,CPickerController> >);
    }
  }
  return result;
}
