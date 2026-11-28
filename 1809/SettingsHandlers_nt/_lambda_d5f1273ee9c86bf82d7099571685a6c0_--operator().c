/*
 * XREFs of _lambda_d5f1273ee9c86bf82d7099571685a6c0_::operator() @ 0x18005AFC4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d5f1273ee9c86bf82d7099571685a6c0___::Run @ 0x18005B780 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d5f1273ee9c86bf82d7099571685a6c0___--Run.c)
 * Callees:
 *     ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z @ 0x18005AA9C (--$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIAct.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18005AE88 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIUriRuntimeClass@Foundation@Windows@@@@@Z @ 0x1801D5EE8 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@AEAV-$CMarshalInterfaceOnce@UIUriRuntimeCl.c)
 *     ?InternalRelease@?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1801D889C (-InternalRelease@-$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_d5f1273ee9c86bf82d7099571685a6c0_::operator()(__int64 **a1)
{
  __int64 v2; // rbx
  IUnknown *v3; // rbx
  __int64 *v4; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v7; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0LL;
  v2 = **a1;
  Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease(&v6);
  *(_DWORD *)a1[2] = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,CProtocolActivatedEventArgs,CMarshalInterfaceOnce<Windows::Foundation::IUriRuntimeClass> &>(
                       &v6,
                       v2);
  if ( *(int *)a1[2] >= 0 )
  {
    v3 = (IUnknown *)((v6 + 80) & -(__int64)(v6 != 0));
    v7 = a1[1];
    v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v7);
    *(_DWORD *)a1[2] = Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
                         v3,
                         (IAgileReference **)v4);
  }
  return Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease(&v6);
}
