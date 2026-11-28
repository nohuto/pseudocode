/*
 * XREFs of _lambda_f6b9fe64c6e760c2172b0542f8248dd5_::operator() @ 0x180080398
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6b9fe64c6e760c2172b0542f8248dd5___::Run @ 0x1800808E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f6b9fe64c6e760c2172b0542f8248dd5___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z @ 0x18005AA9C (--$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIAct.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18005AE88 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@$$QEAPEAUHSTRING__@@1@Z @ 0x18007FFBC (--$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@.c)
 */

__int64 __fastcall lambda_f6b9fe64c6e760c2172b0542f8248dd5_::operator()(__int64 a1)
{
  HSTRING **v1; // rax
  HSTRING *v3; // rbx
  HSTRING *v4; // rdi
  IUnknown *v5; // rbx
  __int64 *v6; // rax
  IUnknown *pUnk; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(HSTRING ***)a1;
  pUnk = 0LL;
  v3 = v1[1];
  v4 = *v1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ *,HSTRING__ *>(
                             (CLaunchActivatedEventArgs **)&pUnk,
                             v4,
                             v3);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v5 = pUnk;
    v9 = *(__int64 **)(a1 + 8);
    v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v9);
    **(_DWORD **)(a1 + 16) = Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
                               v5,
                               (IAgileReference **)v6);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
}
