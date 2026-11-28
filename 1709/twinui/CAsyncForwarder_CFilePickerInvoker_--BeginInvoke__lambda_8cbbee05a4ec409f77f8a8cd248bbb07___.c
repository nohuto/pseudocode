/*
 * XREFs of CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_8cbbee05a4ec409f77f8a8cd248bbb07___ @ 0x18036F9D8
 * Callers:
 *     _lambda_4409765e03769e21b498f9ed2fa703cf_::operator() @ 0x180371364 (_lambda_4409765e03769e21b498f9ed2fa703cf_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _lambda_8cbbee05a4ec409f77f8a8cd248bbb07_::operator() @ 0x180371564 (_lambda_8cbbee05a4ec409f77f8a8cd248bbb07_--operator().c)
 */

__int64 __fastcall CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_8cbbee05a4ec409f77f8a8cd248bbb07___(
        CCachedFileUpdateManager::UpdateFilesAsync::__l11::<lambda_4409765e03769e21b498f9ed2fa703cf>::()::__l17::<lambda_8cbbee05a4ec409f77f8a8cd248bbb07> *lambdaCreate,
        CFilePickerInvoker **ppObject,
        ITaskService **a3)
{
  _RTL_SRWLOCK *p_callerInformation; // rbx
  signed int v7; // edi
  Microsoft::WRL::ComPtr<ITaskService> *p_fInProcOverride; // rsi

  p_callerInformation = (_RTL_SRWLOCK *)&lambdaCreate[1].callerInformation;
  AcquireSRWLockExclusive((PSRWLOCK)&lambdaCreate[1].callerInformation);
  v7 = LOBYTE(lambdaCreate[2].params) != 0 ? 0x800704C7 : 0;
  if ( !LOBYTE(lambdaCreate[2].params) )
  {
    p_fInProcOverride = (Microsoft::WRL::ComPtr<ITaskService> *)&lambdaCreate[1].fInProcOverride;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_fInProcOverride);
    v7 = lambda_8cbbee05a4ec409f77f8a8cd248bbb07_::operator()(ppObject);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)p_fInProcOverride);
      v7 = 0;
      *a3 = p_fInProcOverride->ptr_;
    }
  }
  if ( p_callerInformation )
    ReleaseSRWLockExclusive(p_callerInformation);
  return (unsigned int)v7;
}
