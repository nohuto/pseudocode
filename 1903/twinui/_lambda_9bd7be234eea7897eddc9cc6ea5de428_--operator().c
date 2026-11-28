/*
 * XREFs of _lambda_9bd7be234eea7897eddc9cc6ea5de428_::operator() @ 0x18014B6E0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9bd7be234eea7897eddc9cc6ea5de428___::Run @ 0x18014E5B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9bd7be234eea7897eddc9cc6ea5de428___--Run.c)
 * Callees:
 *     ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z @ 0x180065A44 (--$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIAct.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18006620C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBGAEAY0EB@GPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCFileActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@$$QEAPEBGAEAY0EB@G2@Z @ 0x18014AB64 (--$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV-$CMarshalInterfaceOnce@UIShellItemArray@@.c)
 *     ?InternalRelease@?$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18014DB68 (-InternalRelease@-$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int __fastcall lambda_9bd7be234eea7897eddc9cc6ea5de428_::operator()(__int64 a1)
{
  const wchar_t **v2; // rbx
  wchar_t *v3; // rdi
  const wchar_t **v4; // rsi
  CMarshalInterfaceOnce<IShellItemArray> *v5; // rbp
  Windows::ApplicationModel::Activation::IActivatedEventArgs *v6; // rbx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v7; // rax
  Microsoft::WRL::ComPtr<CFileActivatedEventArgs> spObject; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> v10; // [rsp+68h] [rbp+10h] BYREF

  spObject.ptr_ = 0LL;
  v2 = *(const wchar_t ***)(*(_QWORD *)a1 + 24LL);
  v3 = *(wchar_t **)(*(_QWORD *)a1 + 16LL);
  v4 = *(const wchar_t ***)(*(_QWORD *)a1 + 8LL);
  v5 = **(CMarshalInterfaceOnce<IShellItemArray> ***)a1;
  Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::InternalRelease(&spObject);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CFileActivatedEventArgs,CFileActivatedEventArgs,CMarshalInterfaceOnce<IShellItemArray> &,unsigned short const *,unsigned short (&)[65],unsigned short const *>(
                             &spObject.ptr_,
                             v5,
                             v4,
                             (wchar_t (*)[65])v3,
                             v2);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v6 = (Windows::ApplicationModel::Activation::IActivatedEventArgs *)((__int64)&spObject.ptr_->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CActivatedEventArgsWithViewIdBase> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CActivatedEventArgsWithViewIdBase> > & -(__int64)(spObject.ptr_ != 0LL));
    v10.ptr_ = *(Microsoft::WRL::AgileRef **)(a1 + 8);
    v7 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v10);
    **(_DWORD **)(a1 + 16) = Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(v6, v7);
  }
  return Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::InternalRelease(&spObject);
}
