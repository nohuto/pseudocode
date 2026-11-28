/*
 * XREFs of _lambda_a72e40c3b62a9566694cdca9c19318e7_::operator() @ 0x18023E054
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a72e40c3b62a9566694cdca9c19318e7___::Run @ 0x1802435A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a72e40c3b62a9566694cdca9c19318e7___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1@Z @ 0x18023B238 (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAP.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1802413D4 (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a72e40c3b62a9566694cdca9c19318e7_::operator()(__int64 a1)
{
  HWND *v2; // rbx
  HWND *v3; // rdi
  IUnknown *v4; // rdi
  __int64 *v5; // rbx
  HRESULT AgileReference; // esi
  IAgileReference *v7; // rdx
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF
  ShellExperienceHelpers::Internal::ProxyModalWindow *v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = 0LL;
  v2 = *(HWND **)(*(_QWORD *)a1 + 8LL);
  v3 = **(HWND ***)a1;
  Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(&v10);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::ProxyModalWindow,HWND__ * &,HWND__ * &>(
                             &v10,
                             v3,
                             v2);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v4 = (IUnknown *)(((unsigned __int64)v10 + 32) & -(__int64)(v10 != 0LL));
    v5 = *(__int64 **)(a1 + 8);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v5);
    AgileReference = 0;
    if ( v4 )
    {
      ppAgileReference = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_33e498d0_c6e3_4330_b342_f28c0853aae2,
                         v4,
                         &ppAgileReference);
      if ( AgileReference >= 0 )
      {
        v7 = (IAgileReference *)*v5;
        *v5 = (__int64)ppAgileReference;
        ppAgileReference = v7;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(&v10);
}
