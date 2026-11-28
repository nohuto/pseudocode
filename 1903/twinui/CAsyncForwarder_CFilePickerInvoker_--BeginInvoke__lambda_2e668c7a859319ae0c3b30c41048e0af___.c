/*
 * XREFs of CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___ @ 0x1803EBB1C
 * Callers:
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1803EF390 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _lambda_2e668c7a859319ae0c3b30c41048e0af_::operator() @ 0x1803ECD04 (_lambda_2e668c7a859319ae0c3b30c41048e0af_--operator().c)
 */

__int64 __fastcall CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_2e668c7a859319ae0c3b30c41048e0af___(
        CStorageLibraryUI::PickFolder::__l20::<lambda_2e668c7a859319ae0c3b30c41048e0af> *lambdaCreate,
        CFilePickerInvoker **ppObject,
        IImmersiveWindowManager **a3)
{
  int v6; // ebx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *p_spCallerInformationCopy; // rdi
  CAutoSRWExclusiveLock takeExclusiveLock; // [rsp+30h] [rbp+8h] BYREF

  takeExclusiveLock._psrwLock = (CSRWLock *)&lambdaCreate[2];
  AcquireSRWLockExclusive((PSRWLOCK)&lambdaCreate[2]);
  if ( LOBYTE(lambdaCreate[3].params) )
  {
    v6 = -2147023673;
  }
  else
  {
    p_spCallerInformationCopy = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lambdaCreate[2].spCallerInformationCopy;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_spCallerInformationCopy);
    v6 = lambda_2e668c7a859319ae0c3b30c41048e0af_::operator()(ppObject);
    if ( v6 >= 0 )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)p_spCallerInformationCopy);
      v6 = 0;
      *a3 = p_spCallerInformationCopy->ptr_;
    }
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&takeExclusiveLock);
  return (unsigned int)v6;
}
