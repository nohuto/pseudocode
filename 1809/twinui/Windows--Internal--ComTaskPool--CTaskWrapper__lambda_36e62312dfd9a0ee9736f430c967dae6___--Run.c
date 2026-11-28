/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_36e62312dfd9a0ee9736f430c967dae6___::Run @ 0x1800FC160
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z @ 0x180051BBC (--$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIAct.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800522EC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@$$QEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800FA280 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@.c)
 *     ?InternalRelease@?$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FB4BC (-InternalRelease@-$ComPtr@VCProtocolActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_36e62312dfd9a0ee9736f430c967dae6___::Run(
        __int64 a1)
{
  struct Windows::Foundation::IUriRuntimeClass ***v1; // rax
  struct Windows::Foundation::IUriRuntimeClass **v3; // rbx
  IUnknown *v4; // rbx
  __int64 *v5; // rax
  CProtocolActivatedEventArgs *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(struct Windows::Foundation::IUriRuntimeClass ****)(a1 + 16);
  v7 = 0LL;
  v3 = *v1;
  Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease((__int64 *)&v7);
  **(_DWORD **)(a1 + 32) = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,CProtocolActivatedEventArgs,Windows::Foundation::IUriRuntimeClass *>(
                             &v7,
                             v3);
  if ( **(int **)(a1 + 32) >= 0 )
  {
    v8 = *(__int64 **)(a1 + 24);
    v4 = (IUnknown *)(((unsigned __int64)v7 + 80) & -(__int64)(v7 != 0LL));
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v8);
    **(_DWORD **)(a1 + 32) = Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
                               v4,
                               (IAgileReference **)v5);
  }
  return Microsoft::WRL::ComPtr<CProtocolActivatedEventArgs>::InternalRelease((__int64 *)&v7);
}
