/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3a065c238098a15c1024fe20595abe53___::Run @ 0x1800F7320
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180042770 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCDeviceActivatedEventArgs@@AEAPEBG1@Z @ 0x1800F6120 (--$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEA.c)
 *     ?InternalRelease@?$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F6EDC (-InternalRelease@-$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3a065c238098a15c1024fe20595abe53___::Run(
        __int64 a1)
{
  const unsigned __int16 ***v1; // rax
  const unsigned __int16 **v3; // rbx
  const unsigned __int16 **v4; // rdi
  enum AgileReferenceOptions v5; // edx
  struct IUnknown *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(const unsigned __int16 ****)(a1 + 16);
  v7 = 0LL;
  v3 = v1[1];
  v4 = *v1;
  Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs>::InternalRelease((__int64 *)&v7);
  **(_DWORD **)(a1 + 32) = Microsoft::WRL::Details::MakeAndInitialize<CDeviceActivatedEventArgs,CDeviceActivatedEventArgs,unsigned short const * &,unsigned short const * &>(
                             (CDeviceActivatedEventArgs **)&v7,
                             v4,
                             v3);
  if ( **(int **)(a1 + 32) >= 0 )
    **(_DWORD **)(a1 + 32) = AgileGitPtr::Initialize(
                               *(AgileGitPtr **)(a1 + 24),
                               v5,
                               &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                               v7);
  return Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs>::InternalRelease((__int64 *)&v7);
}
