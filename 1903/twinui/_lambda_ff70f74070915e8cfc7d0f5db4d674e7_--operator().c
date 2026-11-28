/*
 * XREFs of _lambda_ff70f74070915e8cfc7d0f5db4d674e7_::operator() @ 0x1800BD2AC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ff70f74070915e8cfc7d0f5db4d674e7___::Run @ 0x1800BD370 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ff70f74070915e8cfc7d0f5db4d674e7___--Run.c)
 * Callees:
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18006620C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@AEAPEAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1AEAPEAUIPrivilegedForegroundOperations@@@Z @ 0x1800BD004 (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAP.c)
 *     ??$AsAgile@UIProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@YAJPEAUIProxyModalWindow@Internal@ShellExperienceHelpers@@PEAVAgileRef@01@@Z @ 0x1802C548C (--$AsAgile@UIProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@YAJPEAUIProxyModa.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1802CC5BC (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int __fastcall lambda_ff70f74070915e8cfc7d0f5db4d674e7_::operator()(__int64 a1)
{
  IPrivilegedForegroundOperations **v2; // rbx
  HWND__ **v3; // rdi
  HWND__ **v4; // rsi
  ShellExperienceHelpers::Internal::IProxyModalWindow *v5; // rbx
  Microsoft::WRL::AgileRef *v6; // rax
  Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow> spObject; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> v9; // [rsp+58h] [rbp+10h] BYREF

  spObject.ptr_ = 0LL;
  v2 = *(IPrivilegedForegroundOperations ***)(*(_QWORD *)a1 + 16LL);
  v3 = *(HWND__ ***)(*(_QWORD *)a1 + 8LL);
  v4 = **(HWND__ ****)a1;
  Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(&spObject);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::ProxyModalWindow,HWND__ * &,HWND__ * &,IPrivilegedForegroundOperations * &>(
                             &spObject.ptr_,
                             v4,
                             v3,
                             v2);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v5 = (ShellExperienceHelpers::Internal::IProxyModalWindow *)((__int64)&spObject.ptr_->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase> & -(__int64)(spObject.ptr_ != 0LL));
    v9.ptr_ = *(Microsoft::WRL::AgileRef **)(a1 + 8);
    v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v9);
    **(_DWORD **)(a1 + 16) = Microsoft::WRL::AsAgile<ShellExperienceHelpers::Internal::IProxyModalWindow>(v5, v6);
  }
  return Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(&spObject);
}
