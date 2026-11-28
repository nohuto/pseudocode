/*
 * XREFs of ?_InitializeContactDisplayNameFromJobInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x1801DA410
 * Callers:
 *     ?_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x1801DA13C (-_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactJobInfo__lambda_1322b4bfb983f315d52d35d98b81b5ca___ @ 0x1801D5780 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactJobInfo__lambda_1322b4bfb983f315d5.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayNameFromJobInfo(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this,
        Windows::ApplicationModel::Contacts::IContact2 *pContact)
{
  int v4; // ebx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactJobInfo *> > spContactJobs; // [rsp+38h] [rbp+10h] BYREF
  Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayNameFromJobInfo::__l5::<lambda_1322b4bfb983f315d52d35d98b81b5ca> func; // [rsp+40h] [rbp+18h] BYREF

  spContactJobs.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactJobs);
  v4 = pContact->get_JobInfo(
         pContact,
         (Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactJobInfo *> **)&spContactJobs);
  if ( v4 >= 0 )
  {
    func.__this = this;
    v4 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactJobInfo__lambda_1322b4bfb983f315d52d35d98b81b5ca___(
           (IImmersiveWindowManager *)spContactJobs.ptr_,
           &func);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContactJobs);
  return (unsigned int)v4;
}
