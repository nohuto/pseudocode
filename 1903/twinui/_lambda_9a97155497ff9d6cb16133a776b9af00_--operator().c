/*
 * XREFs of _lambda_9a97155497ff9d6cb16133a776b9af00_::operator() @ 0x18016C488
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9a97155497ff9d6cb16133a776b9af00___::Run @ 0x18016D340 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9a97155497ff9d6cb16133a776b9af00___--Run.c)
 * Callees:
 *     ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z @ 0x180065A44 (--$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIAct.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18006620C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCDeviceActivatedEventArgs@@AEAPEBG1@Z @ 0x18016BF24 (--$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEA.c)
 *     ?InternalRelease@?$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18016CF00 (-InternalRelease@-$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_9a97155497ff9d6cb16133a776b9af00_::operator()(__int64 a1)
{
  const wchar_t ***v1; // rax
  const wchar_t **v3; // rbx
  const wchar_t **v4; // rdi
  CDeviceActivatedEventArgs *ptr; // rbx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v6; // rax
  Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs> spObject; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> v9; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(const wchar_t ****)a1;
  spObject.ptr_ = 0LL;
  v3 = v1[1];
  v4 = *v1;
  Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs>::InternalRelease(&spObject);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CDeviceActivatedEventArgs,CDeviceActivatedEventArgs,unsigned short const * &,unsigned short const * &>(
                             &spObject.ptr_,
                             v4,
                             v3);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    ptr = spObject.ptr_;
    v9.ptr_ = *(Microsoft::WRL::AgileRef **)(a1 + 8);
    v6 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v9);
    **(_DWORD **)(a1 + 16) = Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
                               ptr,
                               v6);
  }
  return Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs>::InternalRelease(&spObject);
}
