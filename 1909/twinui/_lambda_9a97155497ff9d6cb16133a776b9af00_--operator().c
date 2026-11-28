/*
 * XREFs of _lambda_9a97155497ff9d6cb16133a776b9af00_::operator() @ 0x18016B1B8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9a97155497ff9d6cb16133a776b9af00___::Run @ 0x18016C040 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9a97155497ff9d6cb16133a776b9af00___--Run.c)
 * Callees:
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18004068C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z @ 0x18004076C (--$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIAct.c)
 *     ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCDeviceActivatedEventArgs@@AEAPEBG1@Z @ 0x18016AC44 (--$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEA.c)
 *     ?InternalRelease@?$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18016BC40 (-InternalRelease@-$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_9a97155497ff9d6cb16133a776b9af00_::operator()(__int64 a1)
{
  const unsigned __int16 ***v1; // rax
  const unsigned __int16 **v3; // rbx
  const unsigned __int16 **v4; // rdi
  IUnknown *v5; // rbx
  IAgileReference **v6; // rax
  IUnknown *pUnk; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(const unsigned __int16 ****)a1;
  pUnk = 0LL;
  v3 = v1[1];
  v4 = *v1;
  Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs>::InternalRelease(&pUnk);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CDeviceActivatedEventArgs,CDeviceActivatedEventArgs,unsigned short const * &,unsigned short const * &>(
                             (CDeviceActivatedEventArgs **)&pUnk,
                             v4,
                             v3);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v5 = pUnk;
    v9 = *(_QWORD *)(a1 + 8);
    v6 = (IAgileReference **)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v9);
    **(_DWORD **)(a1 + 16) = Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(v5, v6);
  }
  return Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs>::InternalRelease(&pUnk);
}
