/*
 * XREFs of CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8___ @ 0x1804138DC
 * Callers:
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180417440 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8_::operator() @ 0x180414DC0 (_lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8_--operator().c)
 */

__int64 __fastcall CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8___(
        CStorageLibraryUI::PickFolder::__l20::<lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8> *lambdaCreate,
        CFilePickerInvoker **ppObject,
        ITaskService **a3)
{
  _RTL_SRWLOCK *v3; // rbx
  signed int v7; // edi
  Microsoft::WRL::ComPtr<ITaskService> *p_spCallerInformationCopy; // rsi

  v3 = (_RTL_SRWLOCK *)&lambdaCreate[2];
  AcquireSRWLockExclusive((PSRWLOCK)&lambdaCreate[2]);
  v7 = LOBYTE(lambdaCreate[3].params) != 0 ? 0x800704C7 : 0;
  if ( !LOBYTE(lambdaCreate[3].params) )
  {
    p_spCallerInformationCopy = (Microsoft::WRL::ComPtr<ITaskService> *)&lambdaCreate[2].spCallerInformationCopy;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_spCallerInformationCopy);
    v7 = lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8_::operator()(ppObject);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)p_spCallerInformationCopy);
      v7 = 0;
      *a3 = p_spCallerInformationCopy->ptr_;
    }
  }
  if ( v3 )
    ReleaseSRWLockExclusive(v3);
  return (unsigned int)v7;
}
