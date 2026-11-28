/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8851cf4622720583d7dc264105a93f48___::Run @ 0x18011DED0
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z @ 0x180065A44 (--$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIAct.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18006620C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@$$QEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18011BF28 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@.c)
 *     ?InternalRelease@?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18011D248 (-InternalRelease@-$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8851cf4622720583d7dc264105a93f48___::Run(
        __int64 a1)
{
  Windows::Foundation::IUriRuntimeClass ***v1; // rax
  Windows::Foundation::IUriRuntimeClass **v3; // rbx
  Windows::ApplicationModel::Activation::IActivatedEventArgs *v4; // rbx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v5; // rax
  Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs> v7; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(Windows::Foundation::IUriRuntimeClass ****)(a1 + 16);
  v7.ptr_ = 0LL;
  v3 = *v1;
  Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease(&v7);
  **(_DWORD **)(a1 + 32) = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,CProtocolActivatedEventArgs,Windows::Foundation::IUriRuntimeClass *>(
                             &v7.ptr_,
                             v3);
  if ( **(int **)(a1 + 32) >= 0 )
  {
    v8.ptr_ = *(Microsoft::WRL::AgileRef **)(a1 + 24);
    v4 = (Windows::ApplicationModel::Activation::IActivatedEventArgs *)((__int64)&v7.ptr_->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsWithViewIdBase> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CActivatedEventArgsWithViewIdBase> > & -(__int64)(v7.ptr_ != 0LL));
    v5 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v8);
    **(_DWORD **)(a1 + 32) = Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(v4, v5);
  }
  return Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease(&v7);
}
