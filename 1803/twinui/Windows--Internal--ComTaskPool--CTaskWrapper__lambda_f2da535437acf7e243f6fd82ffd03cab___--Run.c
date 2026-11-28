/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f2da535437acf7e243f6fd82ffd03cab___::Run @ 0x1800A75C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180042770 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@$$QEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800A5858 (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f2da535437acf7e243f6fd82ffd03cab___::Run(
        __int64 a1)
{
  struct Windows::Foundation::IUriRuntimeClass ***v1; // rax
  struct Windows::Foundation::IUriRuntimeClass **v3; // rbx
  CProtocolActivatedEventArgs *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(struct Windows::Foundation::IUriRuntimeClass ****)(a1 + 16);
  v5 = 0LL;
  v3 = *v1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  **(_DWORD **)(a1 + 32) = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,CProtocolActivatedEventArgs,Windows::Foundation::IUriRuntimeClass *>(
                             &v5,
                             v3);
  if ( **(int **)(a1 + 32) >= 0 )
    **(_DWORD **)(a1 + 32) = AgileGitPtr::Initialize(
                               *(AgileGitPtr **)(a1 + 24),
                               (enum AgileReferenceOptions)((_DWORD)v5 + 72),
                               &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                               (struct IUnknown *)(((unsigned __int64)v5 + 72) & -(__int64)(v5 != 0LL)));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
}
