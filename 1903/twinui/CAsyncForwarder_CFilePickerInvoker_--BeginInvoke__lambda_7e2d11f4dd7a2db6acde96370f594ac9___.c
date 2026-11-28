/*
 * XREFs of CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_7e2d11f4dd7a2db6acde96370f594ac9___ @ 0x18033C3E4
 * Callers:
 *     _lambda_cef3ba3aafd407a2f9e0d318707d4b0d_::operator() @ 0x18033E014 (_lambda_cef3ba3aafd407a2f9e0d318707d4b0d_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_7e2d11f4dd7a2db6acde96370f594ac9_::operator() @ 0x18033DE88 (_lambda_7e2d11f4dd7a2db6acde96370f594ac9_--operator().c)
 */

__int64 __fastcall CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_7e2d11f4dd7a2db6acde96370f594ac9___(
        CCachedFileUpdateManager::UpdateFilesAsync::__l8::<lambda_cef3ba3aafd407a2f9e0d318707d4b0d>::()::__l17::<lambda_7e2d11f4dd7a2db6acde96370f594ac9> *lambdaCreate,
        CFilePickerInvoker **ppObject,
        IImmersiveWindowManager **a3)
{
  _RTL_SRWLOCK *p_callerInformation; // rbx
  int v7; // edi
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *p_fInProcOverride; // rsi

  p_callerInformation = (_RTL_SRWLOCK *)&lambdaCreate[1].callerInformation;
  AcquireSRWLockExclusive((PSRWLOCK)&lambdaCreate[1].callerInformation);
  if ( LOBYTE(lambdaCreate[2].params) )
  {
    v7 = -2147023673;
  }
  else
  {
    p_fInProcOverride = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lambdaCreate[1].fInProcOverride;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_fInProcOverride);
    v7 = lambda_7e2d11f4dd7a2db6acde96370f594ac9_::operator()(ppObject);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)p_fInProcOverride);
      v7 = 0;
      *a3 = p_fInProcOverride->ptr_;
    }
  }
  if ( p_callerInformation )
    ReleaseSRWLockExclusive(p_callerInformation);
  return (unsigned int)v7;
}
